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

float Get_Score(string s) {
	if		(s == "A+") return 4.5;
	else if (s == "A0") return 4.0;
	else if (s == "B+") return 3.5;
	else if (s == "B0") return 3.0;
	else if (s == "C+") return 2.5;
	else if (s == "C0") return 2.0;
	else if (s == "D+") return 1.5;
	else if (s == "D0") return 1.0;
	else return 0;
}

int main() {
	string s;

	float SumScore{}, TotalScore{};
	for (size_t i = 0; i < 20; i++)
	{
		string Name, Grade;
		float Score;
		cin >> Name >> Score >> Grade;

		if (Grade == "P") continue;

		SumScore += Score * Get_Score(Grade);
		TotalScore += Score;
	}

	cout << SumScore / TotalScore;
}