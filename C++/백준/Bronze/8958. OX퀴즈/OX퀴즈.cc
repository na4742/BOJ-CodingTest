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

	int Case{}; cin >> Case;

	for (size_t i = 0; i < Case; i++)
	{
		string s; cin >> s;

		int score{}, stack = 1;
		for (char c : s) {
			if (c == 'O') {
				score += stack++;
			}
			else
				stack = 1;
		}

		cout << score << "\n";
	}

	return 0;
}