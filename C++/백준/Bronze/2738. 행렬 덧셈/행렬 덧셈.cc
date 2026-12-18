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
	int length = N * M;
	vector<int> vec;

	for (size_t i = 0; i < length; i++)
	{
		int Num; cin >> Num;
		vec.push_back(Num);
	}

	for (size_t i = 0; i < length; i++)
	{
		int Num; cin >> Num;
		vec[i] += Num;
	}

	for (size_t i = 0; i < N; i++)
	{
		for (size_t j = 0; j < M; j++)
		{
			cout << vec[i * M + j] << " ";
		}
		cout << "\n";
	}

	return 0;
}