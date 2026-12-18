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

	vector<int> vec = { 1, 1, 2, 2, 2, 8 };

	for (size_t i = 0; i < vec.size(); i++)
	{
		int Num; cin >> Num;
		vec[i] -= Num;
	}
	
	for (int i : vec)
		cout << i << " ";

	return 0;
}