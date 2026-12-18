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
	cin.tie(NULL);
	cin.sync_with_stdio(false);

	int Case; cin >> Case;

	for (size_t i = 0; i < Case; i++)
	{
		int H, W, N;
		cin >> H >> W >> N;
		
		int A, B;
		A = N % H;
		if(A == 0) A = H;

		B = (((N - 1) / H)) % W + 1;
		if (10 > B) A *= 10;

		cout << A << B << "\n";
	}

	return 0;
}