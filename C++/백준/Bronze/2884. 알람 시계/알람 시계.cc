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
	int H, M;

	cin >> H >> M;

	int Alarm = H * 60 + M - 45;

	if (Alarm < 0)
		Alarm = 24 * 60 + Alarm;

	H = Alarm / 60;
	M = Alarm % 60;

	cout << H << " " << M << endl;

	return 0;
}