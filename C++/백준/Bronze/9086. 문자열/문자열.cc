#pragma once
#pragma region header
#include <iostream>
#include <string>
#include <cmath>
#include <algorithm>
#include <vector>
#pragma endregion

using namespace std;

int main() {
	int Count{}; cin >> Count;

	for (size_t i = 0; i < Count; i++)
	{
		string str; cin >> str;
		cout << str.front() << str.back() << endl;
	}

	return 0;
}