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

	while (true)
	{
		int Num; cin >> Num;

		if (Num == 0) break;
		else {
			string s = to_string(Num);
			bool b = true;
			for (size_t i = 0; i < s.length() / 2; i++)
			{
				if (*(s.begin() + i) != *(s.end() - i - 1)) {
					b = false;
					break;
				}
			}

			cout << (b ? "yes" : "no") << "\n";
		}
	}

	return 0;
}