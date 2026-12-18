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
	int T; cin >> T;

	for (size_t i = 0; i < T; i++)
	{
		int Num; cin >> Num;

		int Money[4]{};
		
		Money[0] = Num / 25;
		Num %= 25;

		Money[1] = Num / 10;
		Num %= 10;

		Money[2] = Num / 5;
		Num %= 5;

		Money[3] = Num;

		for (size_t j = 0; j < 4; j++)
		{
			cout << Money[j] << " ";
		}
	}

	return 0;
}