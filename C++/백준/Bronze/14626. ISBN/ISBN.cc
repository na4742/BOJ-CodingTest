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
	cin.tie(NULL);
	cin.sync_with_stdio(false);

	string s; cin >> s;
	
	int Sum{};
	int odd = 1;
	for (size_t i = 0; i < s.length() - 1; i++)
	{
		if (s[i] == '*') {
			odd = (i % 2 == 0) ? 1 : 3;
		}
		else {
			int n = s[i] - '0';
			Sum += (i % 2 == 0) ? n : n * 3;
		}
	}

	for (size_t i = 0; i < 10; i++)
	{
		int end = s.back() - '0';
		if (end == (10 - (Sum + (i * odd)) % 10) % 10) {
			cout << i;
			break;
		}
	}
	
	return 0;
}