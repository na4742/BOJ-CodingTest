#pragma once
#pragma region header
#include <iostream>
#include <string>
#include <cmath>
#include <algorithm>
#include <vector>
#include <set>
#pragma endregion

using namespace std;


int main() {
	int Stu = 30, Run = 2;

	set<int> s;

	for (size_t i = 0; i < 10; i++)
	{
		int Num;
		cin >> Num;
		s.emplace(Num % 42);
	}

	cout << s.size() << endl;

	return 0;
}
