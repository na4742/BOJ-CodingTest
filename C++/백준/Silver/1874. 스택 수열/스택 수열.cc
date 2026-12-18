#include <iostream>
#include <vector>
#include <stack>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N{}; cin >> N;

    vector<char> commands;
    stack<int> stk;
    int maxPushed = 0;

    for (int i = 0; i < N; i++)
    {
        int num{}; cin >> num;

        if (num > maxPushed)
        {
            for (int j = maxPushed + 1; j <= num; j++)
            {
                stk.push(j);
                commands.push_back('+');
                maxPushed = j;
            }
        }

        if (stk.top() == num)
        {
            stk.pop();
            commands.push_back('-');
        }
        else {
            cout << "NO";
            return 0;
        }
    }

    for (char c : commands)
        cout << c << '\n';

    return 0;
}