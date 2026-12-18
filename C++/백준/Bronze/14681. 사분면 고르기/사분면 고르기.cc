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

	cout << ((A < 0) ? (B < 0) ? 3 : 2 : (B < 0) ? 4 : 1) << endl;

	return 0;
}