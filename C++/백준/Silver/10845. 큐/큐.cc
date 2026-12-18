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

	int N; cin >> N;
	
	queue<int> st;
	for (size_t i = 0; i < N; i++)
	{
		string Option; cin >> Option;
		if (Option == "push") {
			int Num; cin >> Num;
			st.push(Num);
		}
		else if (Option == "pop") {
			if (st.empty()) cout << -1 << "\n";
			else {
				cout << st.front() << "\n";
				st.pop();
			}
		}
		else if (Option == "size") {
			cout << st.size() << "\n";
		}
		else if (Option == "empty") {
			cout << ((st.empty()) ? 1 : 0) << "\n";
		}
		else if (Option == "front") {
			cout << ((st.empty()) ? -1 : st.front()) << "\n";
		}
		else if (Option == "back") {
			cout << ((st.empty()) ? -1 : st.back()) << "\n";
		}
	}

	return 0;
}