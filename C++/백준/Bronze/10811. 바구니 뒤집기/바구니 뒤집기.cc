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

	vector<int> vec(N);

	for (size_t i = 0; i < N; i++)
		vec[i] = i + 1;

	//for (size_t i = 0; i < M; i++)
	//{
	//	int st, end;
	//	cin >> st >> end;
	//	reverse(vec.begin() + st - 1, vec.begin() + end);
	//}

	for (size_t i = 0; i < M; i++)
	{
		int st, end;
		cin >> st >> end;

		for (size_t j = 0; j < (end - st) / 2 + 1; j++)
		{
			int Tmp = vec[st + j - 1];
			vec[st + j - 1] = vec[end - j - 1];
			vec[end - j - 1] = Tmp;
		}
	}

	for (int i : vec)
		cout << i << " ";

	return 0;
}