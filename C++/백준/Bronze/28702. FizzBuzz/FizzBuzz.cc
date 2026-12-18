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

bool isNum(string s) {
	if (s.empty())	return false;
	return '0' <= s[0] && s[0] <= '9';
}

void Check(int i) {
	if (i % 15 == 0)		cout << "FizzBuzz";
	else if (i % 3 == 0)	cout << "Fizz";
	else if (i % 5 == 0)	cout << "Buzz";
	else			    	cout << i;
}

int main() {
	cin.tie(NULL);
	cin.sync_with_stdio(false);

	vector<string> vec;
	for (size_t i = 0; i < 3; i++)
	{
		string s; cin >> s;
		vec.push_back(s);
	}

	if (isNum(vec[2])) 	Check(stoi(vec[2]) + 1);
	else {
		if (isNum(vec[1])) Check(stoi(vec[1]) + 2);
		else Check(stoi(vec[0]) + 3);
	}
	return 0;
}