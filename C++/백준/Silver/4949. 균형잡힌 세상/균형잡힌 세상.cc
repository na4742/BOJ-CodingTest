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

	string s;
	while (getline(cin, s)) {
		if (s.length() == 1 && s[0] == '.') break;

		string answer = "yes";
		int p[3]{};

		stack<char> stack;
		for (char c : s) {
			if (c == '(' || c == '{' || c == '[') stack.push(c);
			else if (c == ')' || c == '}' || c == ']') {
				if (stack.empty()) answer = "no";
				else if (c == ')' && stack.top() != '(') answer = "no";
				else if (c == '}' && stack.top() != '{') answer = "no";
				else if (c == ']' && stack.top() != '[') answer = "no";
				else stack.pop();
			}
			else continue;
		}

		if (!stack.empty()) answer = "no";

		cout << answer << "\n";
	}
	return 0;
}
