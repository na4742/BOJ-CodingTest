#pragma once
#pragma region header
#include <iostream>
#include <string>
#include <cmath>
#include <algorithm>
#include <vector>
#pragma endregion
#include <numeric>
using namespace std;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(NULL);

	int N, M;
	cin >> N >> M;

	vector<int> vec;

	for (size_t i = 1; i <= N; ++i)
		vec.push_back(i);

	for (size_t i = 0; i < M; i++) {
		int A, B;
		cin >> A >> B;

		swap(*(vec.begin() + A - 1), *(vec.begin() + B - 1));
	}

	for (auto i : vec)
		cout << i << " ";

	return 0;
}