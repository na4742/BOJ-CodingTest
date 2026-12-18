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
	const int Mod = 1234567891;
	int L; string S;
	cin >> L >> S;

	long long Hash{}, tmp = 1;
	for (size_t i = 0; i < L; i++)
	{
		Hash = (Hash + (S[i] - 'a' + 1) * tmp) % Mod;
		tmp = (tmp * 31) % Mod;
	}

	cout << Hash;

	return 0;
}