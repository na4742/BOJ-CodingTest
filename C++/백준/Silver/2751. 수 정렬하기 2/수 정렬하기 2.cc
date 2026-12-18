#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
	cin.tie(NULL);
	cin.sync_with_stdio(false);

	int N; cin >> N;

	vector<int> vec;
	for (size_t i = 0; i < N; i++)
	{
		int Num; cin >> Num;
		vec.emplace_back(Num);
	}
	
	sort(vec.begin(), vec.end());

	for (int i : vec)
		cout << i << "\n";

	return 0;
}