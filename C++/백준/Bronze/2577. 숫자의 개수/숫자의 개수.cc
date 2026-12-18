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

	int Result = A * B * C;
	int count[10]{};

	while (Result > 0) {
		count[Result % 10]++;
		Result /= 10;
	} 

	for (size_t i = 0; i < 10; i++)
	{
		cout << count[i] << "\n";
	}

	return 0;
}