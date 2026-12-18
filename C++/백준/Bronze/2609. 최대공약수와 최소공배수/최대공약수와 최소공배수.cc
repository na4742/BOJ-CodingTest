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

	int A, B; cin >> A >> B;

	auto GDC = [A, B]() -> int {
        int a = A, b = B;
        while (b > 0) {
            int r = a % b;
            a = b;
            b = r;
        }
        return a;
		};

    auto LMC = [&, A, B]() -> int {
        return A * B / GDC();
        };
	
    cout << GDC() << " " << LMC();

	return 0;
}