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
	int N; cin >> N;
	
	int Size[6]{};

	for (size_t i = 0; i < 6; i++)
	{
		cin >> Size[i];
	}

	int T, P; cin >> T >> P;

	int BuyT{};
	for (size_t i = 0; i < 6; i++)
	{
		BuyT += Size[i] / T;
		if (Size[i] % T != 0) BuyT++;
	}

	cout << BuyT << "\n" << N / P << " " << N % P << "\n";

	return 0;
}