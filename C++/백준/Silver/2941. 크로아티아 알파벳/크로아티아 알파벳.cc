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

	string s; cin >> s;

	int count{};
	for (size_t i = 0; i < s.length(); i++)
	{
		if (s[i] == 'c') {
			if (i + 1 < s.size() && s[i + 1] == '-' || s[i + 1] == '=')
				i++;
		}
		else if (s[i] == 'd') {
			if (i + 1 < s.size() && s[i + 1] == '-')
				i++;
			else if (i + 2 < s.size() && s[i + 1] == 'z' && s[i + 2] == '=')
				i += 2;
		}
		else if (s[i] == 'l' || s[i] == 'n') {
			if (i + 1 < s.size() && s[i + 1] == 'j')
				i++;
		}
		else if (s[i] == 's' || s[i] == 'z') {
			if (i + 1 < s.size() && s[i + 1] == '=')
				i++;
		}

		count++;
	}

	cout << count;

	return 0;
}