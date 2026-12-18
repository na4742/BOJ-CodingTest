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
	
	int Sum{}, Level{};
	
	while (Sum < N) {
		Sum += ++Level;
	}
	
	if (Level % 2 == 0) {
		int X = Level, Y = 1;
		int Pos = Sum - N;
		cout << X - Pos << "/" << Y + Pos << "\n";
	}
	else {
		int X = 1, Y = Level;
		int Pos = Sum - N;
		cout << X + Pos << "/" << Y - Pos << "\n";
	}
	
	return 0;
}