#pragma once
#pragma region header
#include <iostream>
#include <string>
#include <cmath>
#include <algorithm>
#include <vector>
#include <map>
#include <set>
#pragma endregion

using namespace std;

int main() {
	cin.tie(NULL)->sync_with_stdio(false);

	int N; cin >> N;

	vector<pair<int, int>> vec;
	for (size_t i = 0; i < N; i++)
	{
		pair<int, int> p;
		cin >> p.first >> p.second;
		vec.push_back(p);
	}

	sort(vec.begin(), vec.end());

	for (auto p : vec)
		cout << p.first << " " << p.second << "\n";

	return 0;
}