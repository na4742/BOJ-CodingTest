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
	int H, M, Time;

	cin >> H >> M >> Time;

	int Timer = H * 60 + M + Time;

	if (Timer >= 24 * 60)
		Timer -= 24 * 60;

	H = Timer / 60;
	M = Timer % 60;

	cout << H << " " << M << endl;

	return 0;
}