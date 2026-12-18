#pragma once
#pragma region header
#include <iostream>
#include <string>
#include <cmath>
#include <algorithm>
#include <vector>
#include <list>
#include <map>
#include <unordered_map>
#include <set>
#include <unordered_set>
#include <queue>
#include <stack>
#pragma endregion

using namespace std;

int toInt(char c) {
	return c - '0';
}

int main() {
	cin.tie(NULL)->sync_with_stdio(false);

	int N, M; cin >> N >> M;
	
	vector<char> vec(N * M);
	for (size_t i = 0; i < N; i++)
	{
		for (size_t j = 0; j < M; j++)
		{
			char c; cin >> c;
			vec[i * M + j] = c;
		}
	}

	int MinCase = 64;
	for (size_t i = 0; i <= N - 8; i++)
	{
		for (size_t j = 0; j <= M - 8; j++)
		{
			int Cnt{};

			for (size_t x = 0; x < 8; x++)
			{
				for (size_t y = 0; y < 8; y++)
				{
					int Pos = (i + x) * M + (j + y);
					
					if (vec[Pos] != (((x + y) % 2 == 0) ? 'B' : 'W'))
						Cnt++;
				}
			}

			MinCase = min(MinCase, min(Cnt, 64 - Cnt));
		}
	}

	cout << MinCase;

	return 0;
}