#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<int> vec(26, 0);

    string s;
    cin >> s;

    for (char c : s)
        vec[c - 'A']++;
    
    //Check
    int OddNum = -1;
    for (int i = 0; i < 26; i++)
    {
        if (vec[i] % 2 != 0) {
            if (OddNum == -1)
            {
                OddNum = i;
            }

            else {
                cout << "I'm Sorry Hansoo" << "\n";
                return 0;
            }                
        }
    }

    //Make
    string half{}, half_r{};
    for (int i = 0; i < 26; i++)
    {
        for (int j = 0; j < vec[i] / 2; j++)
            half += static_cast<char>('A' + i);
    }

    half_r = half;
    reverse(half_r.begin(), half_r.end());

    if (OddNum != -1) half += static_cast<char>('A' + OddNum);

    cout << half << half_r << "\n";

    return 0;
}