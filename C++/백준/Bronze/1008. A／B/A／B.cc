#pragma once
#pragma region header
#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
#pragma endregion

using namespace std;

int main() {
    int A, B;

    cin >> A >> B;
    cout.precision(10);
    cout << A / static_cast<double>(B) << endl;

    return 0;
}