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

	queue<int> q;
	for (size_t i = 1; i < N + 1; i++)
		q.push(i);

	bool Pop = false;
	while (q.size() > 1)
	{
		if(Pop)	q.push(q.front());

		q.pop();
		Pop = !Pop;
	}

	cout << q.back();

	return 0;
}