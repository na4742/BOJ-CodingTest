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
	ios::sync_with_stdio(false);
	cin.tie(NULL);

	vector<int> answer;
	while(true) {
		int A, B;
		cin >> A >> B;

		if (A == 0 && A == B)
			break;

		answer.emplace_back(A+B);
	}

	for (int i : answer) {
		cout << i << "\n";
	}

	return 0;
}