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
	
	vector<string> vec;
	
	int longest{};
	for (size_t i = 0; i < 5; i++)
	{
		string s; cin >> s;
		longest = max(longest, (int)s.length());
		vec.emplace_back(s);
	}

	for (size_t i = 0; i < longest; i++)
	{
		for (size_t j = 0; j < 5; j++)
		{
			if (i < vec[j].length())
				cout << vec[j][i];
		}
	}

	return 0;
}