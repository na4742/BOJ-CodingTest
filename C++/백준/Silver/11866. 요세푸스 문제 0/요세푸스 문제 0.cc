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

	int N, M; cin >> N >> M;

	queue<int> qu;
	for (size_t i = 1; i <= N; i++)
		qu.push(i);

	cout << "<";

	int Count = 0;
	while (qu.size() > 1)
	{
		if (Count++ < M - 1) qu.push(qu.front());
		else {
			cout << qu.front() << ", "; 
			Count = 0;
		}

		qu.pop();
	}

	cout << qu.front() << ">";

	return 0;
}