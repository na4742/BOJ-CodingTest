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

	int K; cin >> K;
	
	stack<int> st;
	for (size_t i = 0; i < K; i++)
	{
		int N; cin >> N;
		if (N == 0) st.pop();
		else		st.push(N);
	}

	int Sum{};
	while (!st.empty())
	{
		Sum += st.top();
		st.pop();
	}

	cout << Sum;

	return 0;
}