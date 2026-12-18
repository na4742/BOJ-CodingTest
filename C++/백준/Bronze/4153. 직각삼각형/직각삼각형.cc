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

	while (true)
	{
		int A, B, C;
		cin >> A >> B >> C;

		if (A == 0 && B == 0 && C == 0)
			break;

		if (A > C)
			swap(A, C);

		if (B > C)
			swap(B, C);

		if (A * A + B * B == C * C)
			cout << "right" << '\n';
		else
			cout << "wrong" << '\n';
	}

	return 0;
}