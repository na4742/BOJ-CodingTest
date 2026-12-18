#pragma once
#pragma region header
#include <iostream>
#include <string>
#include <cmath>
#include <algorithm>
#include <vector>
#include <map>
#pragma endregion

using namespace std;

int main() {
	
	int Max{}, Pos{};
	vector<int> vec;
	for (size_t i = 0; i < 81; i++)
	{
		int Num; cin >> Num;
		Max = max(Max, Num);
		vec.push_back(Num);
	}

	for (int i : vec)
		if (Max != i) Pos++;
		else break;

	cout << Max << "\n" << Pos / 9 + 1 << " " << Pos % 9 + 1;

	return 0;
}