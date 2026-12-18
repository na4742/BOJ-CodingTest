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

	int Num;

	vector<int> table(6);
	for (int i = 0; i < 3; i++)
	{
		cin >> Num;
		table[Num - 1]++;
	}

	vector<vector<int>> nums(4);

	nums[table[0]].emplace_back(1);
	nums[table[1]].emplace_back(2);
	nums[table[2]].emplace_back(3);
	nums[table[3]].emplace_back(4);
	nums[table[4]].emplace_back(5);
	nums[table[5]].emplace_back(6);

	if (!nums[3].empty())
		cout << 10000 + nums[3].back() * 1000 << endl;
	else if (!nums[2].empty())
		cout << 1000 + nums[2].back() * 100 << endl;
	else
		cout << nums[1].back() * 100 << endl;

	return 0;
}