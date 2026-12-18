#pragma once
#pragma region header
#include <iostream>
#include <string>
#include <cmath>
#include <algorithm>
#include <vector>
#pragma endregion

using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	
	int iNum, iMax{};
	int iCount{};
	for (size_t i = 0; i < 9; i++)
	{
		cin >> iNum;
		if (i == 0) {
			iMax = iNum;
		}
		else
		{
			if (iMax < iNum) {
				iMax = iNum;
				iCount = i;
			}
		}
	}
	
	cout << iMax << "\n" << iCount + 1 << "\n";

	return 0;
}