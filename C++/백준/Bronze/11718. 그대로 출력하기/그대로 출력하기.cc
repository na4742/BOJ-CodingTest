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
	vector<string> vec;
	
	string s;
	while (getline(cin, s))
		vec.push_back(s);

	for (string st : vec)
		cout << st << endl;

	return 0;
}