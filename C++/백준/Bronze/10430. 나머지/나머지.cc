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

	int A, B, C;

	cin >> A >> B >> C;

	cout << (A + B) % C << endl;
	cout << ((A % C) + (B % C)) % C << endl;
	cout << (A * B) % C << endl;
	cout << ((A % C) * (B % C)) % C << endl;

	return 0;
}