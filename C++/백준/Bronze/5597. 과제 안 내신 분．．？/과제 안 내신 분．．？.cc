#pragma once
#pragma region header
#include <iostream>
#include <string>
#include <cmath>
#include <algorithm>
#include <vector>
#pragma endregion
#include <numeric>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);

	int Stu = 30, Run = 2;

	vector<int> vec(Stu);

	for (size_t i = 0; i < Stu - Run; i++) {
		int Num;
		cin >> Num;
		vec[Num - 1]++;
	}

	vector<vector<int>> check(2);

	for (size_t i = 0; i < Stu; i++)
	{
		check[vec[i]].push_back(i + 1);
	}

	for (auto i : check[0])
		cout << i << "\n";

	return 0;
}