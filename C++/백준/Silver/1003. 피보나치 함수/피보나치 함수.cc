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

pair<int, int> calc(vector<pair<int, int>>& vec, int Num)
{
    return pair<int, int>(vec[Num - 1].first + vec[Num - 2].first,
        vec[Num - 1].second + vec[Num - 2].second);
}

int main() {
	int T; cin >> T;

    int Depth = 1;
    vector<pair<int, int>> vec;
	
    vec.emplace_back(1, 0);
    vec.emplace_back(0, 1);

    for (size_t i = 0; i < T; i++)
    {
        int Num; cin >> Num;

        while (Num > Depth)
            vec.push_back(calc(vec, ++Depth));

        cout << vec[Num].first << " " << vec[Num].second << endl;
    }

	return 0;
}