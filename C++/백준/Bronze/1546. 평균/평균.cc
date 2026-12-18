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
	int Count; cin >> Count;

	int Max{};
	vector<int> vec;
	for (size_t i = 0; i < Count; i++)
	{
		int Score; cin >> Score;
		Max = max(Max, Score);
		vec.push_back(Score);
	}

	float total{};
	for (int i : vec)
		total += (float)i / Max * 100.f;

	cout << total / (float)Count << endl;

	return 0;
}