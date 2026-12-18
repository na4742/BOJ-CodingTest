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

	int N, M;
	cin >> N >> M;

	vector<int> vec(N, 0);

	for (size_t i = 0; i < M; i++)
	{
		int st, end, num;
		cin >> st >> end >> num;
		fill(vec.begin() + (st - 1), vec.begin() + end, num);
	}

	for (auto i : vec)
		cout << i << " ";

	return 0;
}