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

	vector<vector<string>> vec(201);

	for (size_t i = 0; i < N; i++)
	{
		int Age; string Name;
		cin >> Age >> Name;
		vec[Age].push_back(Name);
	}

	for (size_t i = 0; i < 201; i++)
	{
		for (string name : vec[i]) {
			cout << i << " " << name << "\n";
		}
	}

	return 0;
}