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

	for (size_t i = 0; i < N; i++)
	{
		string s; cin >> s;
		string answer = "YES";
		int p[3]{};

		stack<char> stack;
		for (char c : s) {
			if (c == '(' || c == '{' || c == '[') stack.push(c);
			else if (c == ')' || c == '}' || c == ']') {
				if (stack.empty()) answer = "NO";
				else if (c == ')' && stack.top() != '(') answer = "NO";
				else if (c == '}' && stack.top() != '{') answer = "NO";
				else if (c == ']' && stack.top() != '[') answer = "NO";
				else stack.pop();
			}
			else continue;
		}

		if (!stack.empty()) answer = "NO";

		cout << answer << "\n";
	}
	
	return 0;
}