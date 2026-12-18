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

	int X = (1 << T) + 1;
	cout << X * X;

	return 0;
}