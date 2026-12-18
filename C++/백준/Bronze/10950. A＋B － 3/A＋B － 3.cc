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

	int Count, A, B;
	cin >> Count;

	vector<int> answer;
	for (int i = 0; i < Count; i++) {
		cin >> A >> B;

		answer.emplace_back(A + B);
	}

	for (auto i : answer)
		cout << i << endl;

	return 0;
}