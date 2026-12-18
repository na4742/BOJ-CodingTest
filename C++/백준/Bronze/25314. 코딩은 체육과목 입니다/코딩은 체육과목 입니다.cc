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

	int Num;
	cin >> Num;

	while (Num >= 4) {
		cout << "long ";
		Num -= 4;
	}

	cout << "int" << endl;

	return 0;
}