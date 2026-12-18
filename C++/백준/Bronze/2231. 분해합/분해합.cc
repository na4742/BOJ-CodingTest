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
	int Num; cin >> Num;

	bool b = false;
	for (size_t i = 0; i < Num; i++)
	{
		int Sum{};
		string s = to_string(i);

		for (char c : s)
			Sum += c - '0';

		Sum += i;

		if (Num == Sum) {
			cout << i;
			b = true;
			break;
		}
	}

	if (!b)
		cout << 0;

	return 0;
}