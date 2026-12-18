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

	int Count{};
	for (size_t i = 0; i < N; i++)
	{
		int Num; cin >> Num;

		int Check{};
		for (size_t i = 1; i <= Num; i++)
		{
			if (Num % i == 0) Check++;
		}

		if (Check == 2) Count++;
	}

	cout << Count;

	return 0;
}