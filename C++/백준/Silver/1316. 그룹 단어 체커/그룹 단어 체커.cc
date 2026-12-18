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
	int Case;
	cin >> Case;

	int count{};
	for (size_t i = 0; i < Case; i++)
	{
		string s; cin >> s;

		int check[26] = { 0 };
		char curC = s[0];
		for (char c : s) {
			if (check[c - 'a'] == 0) {
				check[c - 'a'] = 1;
				curC = c;
			}
			else {
				if (curC == c) continue;
				else { count--; break; }
			}
		}

		count++;
	}

	cout << count;

	return 0;
}