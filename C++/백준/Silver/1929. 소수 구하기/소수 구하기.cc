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

bool isPrime(int i) {
	if (i < 2) return false;

	for (size_t j = 2; j * j <= i; j++)
		if (i % j == 0) return false;

	return true;
}

int main() {
	cin.tie(NULL)->sync_with_stdio(false);

    int N, M; cin >> N >> M;

	for (size_t i = N; i <= M; i++)
	{
        if (isPrime(i))
            cout << i << "\n";
	}


	return 0;
}