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

int GetTime(char c)
{
	switch (c - 'A')
	{
	case 0: case 1: case 2:
		return 3;
	case 3: case 4: case 5:
		return 4;
	case 6: case 7: case 8:
		return 5;
	case 11: case 10: case 9:
		return 6;
	case 12: case 13: case 14:
		return 7;
	case 15: case 16: case 17: case 18:
		return 8;
	case 19: case 20: case 21:
		return 9;
	case 22: case 23: case 24: case 25:
		return 10;
	default:
		return 1;
	}
	
	return -1;
}

int main() {
	string s; cin >> s;

	int Time{};
	for (char c : s)
		Time += GetTime(c);

	cout << Time << endl;

	return 0;
}