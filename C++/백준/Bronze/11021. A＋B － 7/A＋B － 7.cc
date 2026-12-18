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

	int Count, A, B;
	cin >> Count;

	vector<int> answer;
	for (int i = 0; i < Count; i++) {
		cin >> A >> B;

		answer.emplace_back(A + B);
	}

	int n = 1;
	for (int i : answer)
		cout << "Case #" << n++ << ": " << i << "\n";

	return 0;
}