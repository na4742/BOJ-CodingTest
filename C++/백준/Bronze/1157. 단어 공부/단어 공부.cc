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

	vector<int> vec(26);

	for (char& c : s) {
		if (c > 'A') c = toupper(c);
		vec[c - 'A']++;
	}
		
	int many{};
	for (int i : vec) {
		many = max(many, i);
	}

	bool b = false;
	char c{};
	for (size_t i = 0; i < vec.size(); i++)
	{
		if (vec[i] == many) {
			if (c == '\0')
				c = i + 'A';
			else {
				b = true;
				break;
			}
		}
	}

	cout << (b ? '\?' : c) << endl;

	return 0;
}