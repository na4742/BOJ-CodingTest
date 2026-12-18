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

	int i{}, Num{};
	cin >> i;

	while (i > 0)
		Num += i--;

	cout << Num << endl;

	return 0;
}