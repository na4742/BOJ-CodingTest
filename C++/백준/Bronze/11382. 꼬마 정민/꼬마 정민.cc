#include <iostream>
#include <string>
#include <cmath>
#include <algorithm>
#include <vector>

using namespace std;

int main() {

	long long A, Sum{};

	for (int i = 0; i < 3; i++)
	{
		cin >> A;
		Sum += A;
	}

	cout << Sum << endl;
}