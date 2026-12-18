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

int GetNum(char c)
{
	if ('A' <= c && c <= 'Z')
		return c - 'A' + 10;
	else if ('0' <= c && c <= '9')
		return c - '0';
	else
		return 0;
}

int main() {
	string s; int n;
	cin >> s >> n;

	int answer{};
	for (size_t i = 0; i < s.length(); i++)
	{
		answer += GetNum(s[i]) * pow(n, s.length() - i - 1);
	}

	cout << answer;

	return 0;
}