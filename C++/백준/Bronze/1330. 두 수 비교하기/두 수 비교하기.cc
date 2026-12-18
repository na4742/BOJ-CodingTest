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
	int A, B;
	
	cin >> A >> B;

	if (A == B)
		cout << "==";
	else if (A > B)
		cout << ">";
	else
		cout << "<";

	return 0;
}