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

	int arr[8]{};

	for (size_t i = 0; i < 8; i++)
		cin >> arr[i];

	string answer{};
	if (arr[0] > arr[1]) {
		answer = "descending";

		for (size_t i = 0; i < 7; i++)
		{
			if (arr[i] > arr[i + 1]) continue;
			else {
				answer = "mixed";
				break;
			}
		}
	}
	else {
		answer = "ascending";
		for (size_t i = 0; i < 7; i++)
		{
			if (arr[i] < arr[i + 1]) continue;
			else {
				answer = "mixed";
				break;
			}
		}
	}

	cout << answer;

	return 0;
}