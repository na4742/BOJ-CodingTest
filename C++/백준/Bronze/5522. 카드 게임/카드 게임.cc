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

	int Sum{};
	for (size_t i = 0; i < 5; i++)
	{
		int Num; cin >> Num;
		Sum += Num;
	}

	cout << Sum;

	return 0;
}