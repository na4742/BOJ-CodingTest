#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N{};
    cin >> N;

    vector<int> vec(N);
    for (int i = 0; i < N; i++)
        cin >> vec[i];

    sort(vec.begin(), vec.end());

    auto left = vec.begin();
    auto right = vec.end() - 1;

    int bestLeft = *left;
    int bestRight = *right;
    int bestSum = bestLeft + bestRight;

    while (left != right)
    {
        int sum = *left + *right;
        if (abs(sum) < abs(bestSum))
        {
            bestLeft = *left;
            bestRight = *right;
            bestSum = sum;
        }

        if (sum < 0)
        {
            left++;
        }
        else if (sum == 0)
        {
            cout << *left << " " << *right << "\n";
            return 0;
        }
        else
        {
            right--;
        }
    };

    cout << bestLeft << " " << bestRight << "\n";

    return 0;
}