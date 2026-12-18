#pragma once
#pragma region header
#include <iostream>
#include <string>
#include <cmath>
#include <algorithm>
#include <vector>
#pragma endregion

using namespace std;

struct Turret
{
	int x, y, r;

	bool operator==(const Turret& t) const
	{
		return this->x == t.x &&
			this->y == t.y &&
			this->r == t.r;
	}
};

int main() {
	int iCase;
	cin >> iCase;

	vector<int> answer;

	for (size_t i = 0; i < iCase; i++)
	{
		Turret T1, T2;
		cin >> T1.x >> T1.y >> T1.r;
		cin >> T2.x >> T2.y >> T2.r;

		if (T1 == T2) {
			answer.push_back(-1);
			continue;
		}
			
		float d = sqrt((T2.x - T1.x) * (T2.x - T1.x) + (T2.y - T1.y) * (T2.y - T1.y));
		if (d == T1.r + T2.r || d == abs(T1.r - T2.r))
			answer.push_back(1);
		else if (d > T1.r + T2.r || d < abs(T1.r - T2.r))
			answer.push_back(0);
		else
			answer.push_back(2);
	}

	for (auto i : answer)
		cout << i << endl;

	return 0;
}