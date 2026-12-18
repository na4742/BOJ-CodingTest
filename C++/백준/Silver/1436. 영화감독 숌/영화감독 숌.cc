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

	int N; cin >> N;

	int Num = 666, Count = 1;

	while (Count < N) {
		Num++;
		string s = to_string(Num);
		if (s.find("666") != string::npos)
			Count++;
	}

	cout << Num;

	return 0;
}