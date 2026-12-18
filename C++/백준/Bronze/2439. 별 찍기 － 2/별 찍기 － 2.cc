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

	int Count;
	cin >> Count;

	for (int i = 0; i < Count; i++) {
		cout << string(Count - i - 1, ' ') << string(i + 1, '*') << '\n';
	}

	return 0;
}