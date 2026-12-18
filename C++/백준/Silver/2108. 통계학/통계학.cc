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
	int Case{}; cin >> Case;

	vector<int> vec;

	for (size_t i = 0; i < Case; i++)
	{
		int Num; cin >> Num;
		vec.push_back(Num);
	}

	//1
	int Sum{};
	for (int i : vec)
		Sum += i;
		
	int Cut = round((float)Sum / Case);
	if (Cut == 0) Cut = 0;
	cout << Cut << endl;

	//2
	sort(vec.begin(), vec.end());
	cout << vec[vec.size() / 2] << endl;

	//3
	map<int, int> manymap;

	for (size_t i = 0; i < Case; i++)
	{
		auto it = manymap.find(vec[i]);
		if (manymap.end() == it)
			manymap.emplace(vec[i], 1);
		else
			it->second++;
	}

	int MaxCount{};
	for (auto it : manymap)
		MaxCount = max(MaxCount, it.second);

	vector<int> manyvec;
	for (auto it : manymap)
		if (it.second == MaxCount)
			manyvec.push_back(it.first);

	if (manyvec.size() > 1)
		cout << manyvec[1] << endl;
	else if (manyvec.size() == 1)
		cout << manyvec.back() << endl;
	else
		cout << 0 << endl;

	//4
	if (vec.size() <= 1)
		cout << 0 << endl;
	else
		cout << vec.back() - vec.front() << endl;

	return 0;
}