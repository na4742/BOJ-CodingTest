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
	int A;
	cin >> A;

	if (A % 4 == 0 && (A % 400 == 0 || A % 100 != 0))
		cout << "1";
	else
		cout << "0";

	return 0;
}