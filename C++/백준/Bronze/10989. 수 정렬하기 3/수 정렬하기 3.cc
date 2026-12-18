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
	cin.tie(NULL);
	cin.sync_with_stdio(false);

	int N; cin >> N;

	vector<int> vec(10000, 0);

	for (size_t i = 0; i < N; i++)
	{
		int Num; cin >> Num;
		vec[Num - 1]++;
	}

	for (size_t i = 0; i < 10000; i++)
	{
		for (size_t j = 0; j < vec[i]; j++)
		{
			cout << i+1 << "\n";
		}
	}

	return 0;
}