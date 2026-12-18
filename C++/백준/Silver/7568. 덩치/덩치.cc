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

struct State
{
	int Weight;
	int Height;
	int Price = 1;
};

int main() {
	cin.tie(NULL)->sync_with_stdio(false);

	int N; cin >> N;

	vector<State> vec;
	for (int i = 0; i < N; i++)
	{
		State T;
		cin >> T.Weight >> T.Height;
		vec.push_back(T);
	}

	for (size_t i = 0; i < N; i++)
	{
		for (size_t j = 0; j < N; j++)
		{
			if (i == j) continue;

			if (vec[i].Weight < vec[j].Weight && vec[i].Height < vec[j].Height)
				vec[i].Price++;
		}
	}

	for (auto& T : vec)
		cout << T.Price << " ";

	return 0;
}