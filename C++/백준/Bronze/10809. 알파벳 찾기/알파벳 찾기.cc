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

	vector<int> vec(26, -1);

	for (size_t i = 0; i < s.length(); i++)
	{
		int* p = &vec[s[i] - 'a'];
		if (*p == -1)
			*p = i;
	}

	for (int i : vec)
		cout << i << " ";

	return 0;
}