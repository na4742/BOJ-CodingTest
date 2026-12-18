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
	int N; cin >> N;

	for (size_t i = 1; i < N + 1; i++)
	{
		cout << string(N - i, ' ') << string(2 * i - 1, '*') << endl;
	}

	for (size_t i = N - 1; i > 0; i--)
	{
		cout << string(N - i, ' ') << string(2 * i - 1, '*') << endl;
	}

	return 0;
}