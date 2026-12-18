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

	for (int i = 1; i < 10; i++)
		cout << Num << " * " << i << " = " << Num * i << endl;

	return 0;
}