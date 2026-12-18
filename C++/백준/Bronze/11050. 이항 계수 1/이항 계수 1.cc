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

	int N, K; cin >> N >> K;

	int factorial[11]{};

	for (size_t i = 0; i <= 11; i++)
	{
		if (i == 0) factorial[i] = 1;
		else {
			factorial[i] = factorial[i - 1] * i;
		}
	}

	cout << factorial[N] / (factorial[K] * factorial[N - K]) << "\n";

	return 0;
}