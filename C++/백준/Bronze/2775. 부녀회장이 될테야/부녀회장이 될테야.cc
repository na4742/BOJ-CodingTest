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
	int Apartment[15][15]{};

	for (size_t i = 0; i <= 14; i++)
	{
		for (size_t j = 1; j <= 14; j++)
		{
			if (i == 0) Apartment[i][j] = j;
			else {
				for (size_t k = 1; k <= j; k++)
				{
					Apartment[i][j] += Apartment[i - 1][k];
				}
			}
		}
	}

	int T; cin >> T;
	for (size_t i = 0; i < T; i++)
	{
		int A, B; cin >> A >> B;

		cout << Apartment[A][B] << "\n";
	}

	return 0;
}