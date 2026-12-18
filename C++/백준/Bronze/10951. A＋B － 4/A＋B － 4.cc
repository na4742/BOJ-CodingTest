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

	int A, B;
	while(cin >> A >> B) {
		answer.emplace_back(A+B);
	}

	for (int i : answer) {
		cout << i << "\n";
	}

	return 0;
}