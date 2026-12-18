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

	int N, X;
	cin >> N >> X;

	vector<int> vec;
	for (size_t i = 0; i < N; i++)
	{
		int num; 
		cin >> num;
		vec.push_back(num);
	}

	for (int i : vec)
		if (X > i) cout << i << " ";

	return 0;
}