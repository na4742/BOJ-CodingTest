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
	string S;
	getline(cin, S);

	int count{};
	
	for (size_t i = 0; i < S.length(); i++)
	{
		if (S[i] != ' ' && (i == 0 || S[i - 1] == ' '))
			 count++;
	}

	cout << count;

	return 0;
}