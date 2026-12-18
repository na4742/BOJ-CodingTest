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

	int N, M; cin >> N >> M;

	vector<int> vec;
	for (size_t i = 0; i < N; i++)
	{
		int Num; cin >> Num;
		vec.push_back(Num);
	}

	sort(vec.begin(), vec.end(), greater<>());

	int Big{};
	for (size_t i = 0; i < N; i++)
	{
		for (size_t j = i + 1; j < N; j++)
		{
			for (size_t k = j + 1; k < N; k++)
			{
				int Sum = vec[i] + vec[j] + vec[k];

				if (M >= Sum) {
					Big = max(Big, Sum);
				}
			}
		}
	}
	
	cout << Big;

	return 0;
}