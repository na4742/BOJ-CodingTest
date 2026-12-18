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

int main() {
	cin.tie(NULL)->sync_with_stdio(false);

	int N; cin >> N;

	vector<int> vec;
	for (size_t i = 0; i < N; i++)
	{
		int Num; cin >> Num;
		vec.push_back(Num);
	}

	sort(vec.begin(), vec.end());

	int per = static_cast<int>(round(N * 0.3f * 0.5f));

	int sum{};
	for (size_t i = per; i < N - per; i++)
		sum += vec[i];


	if (!vec.empty())
		cout << static_cast<float>(round(sum / static_cast<float>(N - per * 2)));
	else
		cout << 0;

	return 0;
}
