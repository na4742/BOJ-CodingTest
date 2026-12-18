#pragma once
#pragma region header
#include <iostream>
#include <string>
#include <cmath>
#include <algorithm>
#include <vector>
#include <map>
#include <set>
#pragma endregion

using namespace std;

int main() {
	cin.tie(NULL);
	cin.sync_with_stdio(false);

	int N; cin >> N;

	int count = 0;
	for (int i = 5; i <= N; i *= 5)
		count += N / i;

	cout << count;

	return 0;
}