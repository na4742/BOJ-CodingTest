#pragma once
#pragma region header
#include <iostream>
#include <string>
#include <cmath>
#include <algorithm>
#include <vector>
#include <list>
#include <map>
#include <unordered_map>
#include <set>
#include <unordered_set>
#include <queue>
#include <stack>
#pragma endregion

using namespace std;

int main() {
	cin.tie(NULL)->sync_with_stdio(false);

	int Case; cin >> Case;

	for (size_t i = 0; i < Case; i++)
	{
		vector<int> left(10);
		queue<int> que;

		int Num, Pos; cin >> Num >> Pos;
		
		for (int i = 0; i < Num; i++)
		{
			int value; cin >> value;
			que.push(value);
			left[value]++;
		}

		int Count{};
		for (size_t i = 9; i > 0; )
		{
			if (left[i] == 0) {
				i--; continue;
			}

			if (que.front() == i) {
				que.pop();
				Count++;
				left[i]--;
				if (Pos-- == 0) break;
			}
			else {
				que.push(que.front());
				que.pop();
				if (--Pos < 0) Pos = que.size() - 1;
			}
		}

		cout << Count << "\n";
	}


	return 0;
}