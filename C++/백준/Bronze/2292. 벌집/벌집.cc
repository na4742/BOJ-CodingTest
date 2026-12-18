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
	int N; cin >> N;

	int i = 1, Count = 1;

	while (i < N) {
		i += Count * 6;
		Count++;
	}

	cout << Count;

	return 0;
}