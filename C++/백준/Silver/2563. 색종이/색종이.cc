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
	
	int paper[100][100]{};
	
	int Case{}; cin >> Case;
	for (size_t i = 0; i < Case; i++)
	{
		int X, Y;
		cin >> X >> Y;

		for (size_t j = X; j < X + 10; j++)
		{
			for (size_t k = Y; k < Y + 10; k++)
			{
				paper[j][k] = 1;
			}
		}
	}

	int Count{};

	for (size_t i = 0; i < 100; i++)
	{
		for (size_t j = 0; j < 100; j++)
		{
			if (paper[i][j] == 1) Count++;
		}
	}

	cout << Count;

	return 0;
}