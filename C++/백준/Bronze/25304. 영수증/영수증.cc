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

	int Price{}, Count{};
	cin >> Price >> Count;

	vector<int> answer;
	for (int i = 0; i < Count; i++) {
		int A, B;
		cin >> A >> B;

		answer.emplace_back(A * B);
	}

	int Total{};
	for (auto i : answer)
		Total += i;

	cout << ((Total == Price) ? "Yes" : "No") << endl;

	return 0;
}