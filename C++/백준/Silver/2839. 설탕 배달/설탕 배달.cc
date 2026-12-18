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
#pragma endregion

using namespace std;

int main() {
	cin.tie(NULL)->sync_with_stdio(false);

	int N; cin >> N;

	vector<int> v;

	int Five = N / 5;
	for (size_t i = 0; i <= Five; i++)
	{
		int left = N - i * 5;
		if (left % 3 == 0) v.push_back(i + left / 3);
	}

	int answer = v.empty() ? -1 : *min_element(v.begin(), v.end());

	cout << answer;

	return 0;
}