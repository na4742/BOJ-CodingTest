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
	
	map<int, int> m;
	for (size_t i = 0; i < N; i++)
	{
		int Num; cin >> Num;

		m.try_emplace(Num, 0);
		m[Num]++;
	}

	int M; cin >> M;
	for (size_t i = 0; i < M; i++)
	{
		int Num; cin >> Num;
		auto it = m.find(Num);

		if (it != m.end()) 
			cout << it->second << " ";
		else
			cout << 0 << " ";
	}

	return 0;
}