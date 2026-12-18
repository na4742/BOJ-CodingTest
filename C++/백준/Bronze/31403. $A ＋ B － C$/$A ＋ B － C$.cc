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
	cin.tie(NULL);
	cin.sync_with_stdio(false);

	int A, B, C;
	cin >> A >> B >> C;

	cout << A + B - C << "\n";
	cout << stoi(to_string(A) + to_string(B)) - C;

	return 0;
}