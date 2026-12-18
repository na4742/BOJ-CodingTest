#pragma once
#pragma region header
#include <iostream>
#include <string>
#include <cmath>
#include <algorithm>
#include <vector>
#include <map>
#include <set>
#pragma endregion

using namespace std;

int main() {
	cin.tie(NULL);
	cin.sync_with_stdio(false);

	int Case; cin >> Case;

	vector<set<string>> vec(50);
	for (size_t i = 0; i < Case; i++) {
		string s; cin >> s;
		vec[s.length() - 1].insert(s);
	}

	for (auto SetCon : vec) {
		for (string s : SetCon)	{
			cout << s << "\n";
		}
	}
	
	return 0;
}