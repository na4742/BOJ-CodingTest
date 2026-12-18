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

	string A, B;
	cin >> A >> B;

	swap(A[0], A[2]);
	swap(B[0], B[2]);

	cout << max(stoi(A), stoi(B)) << endl;
}