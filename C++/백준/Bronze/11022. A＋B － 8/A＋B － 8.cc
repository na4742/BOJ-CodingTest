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

	vector<pair<int, int>> answer;
	for (int i = 0; i < Count; i++) {
		cin >> A >> B;
		answer.emplace_back(A, B);
	}

	for (int i = 0; i < Count; i++) {
		auto& p = answer[i];
		cout << "Case #" << i + 1 << ": " << p.first << " + " << p.second << " = " << p.first + p.second << "\n";
	}

	return 0;
}