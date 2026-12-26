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

    int target{};
    cin >> target;

    auto left = vec.begin();
    auto right = vec.end() - 1;

    int count{};
    while (*left < *right)
    {
        int sum = *left + *right;
        if (sum < target)
        {
            left++;
        }
        else if (target == sum)
        {
            left++;
            right--;
            count++;
        }
        else
        {
            right--;
        }
    }

    cout << count;

    return 0;
}