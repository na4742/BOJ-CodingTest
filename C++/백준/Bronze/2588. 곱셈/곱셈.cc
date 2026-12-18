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

	int A, B;

	cin >> A >> B;

	int Tmp = B;
	while (Tmp > 0)
	{
		cout << A * (Tmp % 10) << endl;
		Tmp /= 10;
	}

	cout << A * B << endl;

	return 0;
}