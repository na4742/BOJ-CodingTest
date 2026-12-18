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

	switch (A / 10)
	{
	case 10:
	case 9:
		cout << "A"; break;
	case 8:
		cout << "B"; break;
	case 7:
		cout << "C"; break;
	case 6:
		cout << "D"; break;
	default:
		cout << "F";
		break;
	}

	return 0;
}