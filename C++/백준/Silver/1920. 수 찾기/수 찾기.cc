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
#pragma endregion

using namespace std;

int main() {
	cin.tie(NULL)->sync_with_stdio(false);

	int N; cin >> N;

	unordered_set<int> s;
	for (size_t i = 0; i < N; i++)
	{
		int Num; cin >> Num;
		s.insert(Num);
	}

	int M; cin >> M;
	for (size_t i = 0; i < M; i++)
	{
		int Num; cin >> Num;
		cout << ((s.find(Num) != s.end()) ? "1" : "0") << "\n";
	}

	return 0;
}