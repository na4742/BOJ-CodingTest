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
	int A, B, V;
	cin >> A >> B >> V;
	
	cout << (V - B) / (A - B) + ((V - B) % (A - B) > 0) ? 1 : 0;

	return 0;
}