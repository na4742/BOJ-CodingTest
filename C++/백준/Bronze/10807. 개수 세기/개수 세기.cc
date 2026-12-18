#pragma once
#pragma region header
#include <iostream>
#include <string>
#include <cmath>
#include <algorithm>
#include <vector>
#pragma endregion

using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);

	int Count;
	cin >> Count;

	vector<int> vec;
	for (int i = 0; i < Count; i++)
	{
		int num;
		cin >> num;
		vec.emplace_back(num);
	}

	int find;
	cin >> find;

	int answer{};
	for (int i : vec)
		if (i == find) answer++;

	cout << answer << "\n";

	return 0;
}