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

	bool pel = true;
	for (size_t i = 0; i < s.length() / 2; i++)
	{
		if (*(s.begin() + i) != *(s.end() - i - 1)) {
			pel = false;
			break;
		}
	}

	cout << (pel ? 1 : 0) << endl;

	return 0;
}