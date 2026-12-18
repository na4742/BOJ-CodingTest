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
	int Count; cin >> Count;
	string Num; cin >> Num;

	int sum{};
	for (size_t i = 0; i < Count; i++)
	{
		sum += Num[i] - '0';
	}

	cout << sum << endl;

	return 0;
}