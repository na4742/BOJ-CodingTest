#pragma once
#pragma region header
#include <iostream>
#include <string>
#include <cmath>
#include <algorithm>
#include <vector>
#include <map>
#pragma endregion

using namespace std;

int main() {
	
	int Count; cin >> Count;

	for (size_t i = 0; i < Count; i++)
	{
		int N; string S;
		cin >> N >> S;

		for (char c : S)
			cout << string(N, c);

		cout << endl;
	}

	return 0;
}