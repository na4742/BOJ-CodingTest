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

	int N;
	cin >> N;

	int iMin{}, iMax{};
	for (size_t i = 0; i < N; i++)
	{
		int num;
		cin >> num;

		if (i == 0) {
			iMin = iMax = num;
			continue;
		}

		iMin = min(num, iMin);
		iMax = max(num, iMax);
	}

	cout << iMin << " " << iMax << "\n";
	
	return 0;
}