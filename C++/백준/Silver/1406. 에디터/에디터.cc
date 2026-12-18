#include <iostream>
#include <vector>
#include <list>
#include <string>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string answer; int count{};
    cin >> answer >> count;

    vector<string> commands(count);

    for (int i = 0; i < count ; i++) {
        cin >> commands[i];

        if (commands[i].front() == 'P')
            cin >> commands[i];
    }
        
    list<char> lst(answer.begin(), answer.end());
    auto cur = lst.end();

    for (int i = 0; i < count; i++)
    {
        switch (commands[i].front())
        {
        case 'L': if (cur != lst.begin()) cur--; break;
        case 'D': if (cur != lst.end()) cur++; break;
        case 'B': if (cur != lst.begin()) cur = lst.erase(--cur); break;
        default: lst.insert(cur, commands[i].front()); break;
        }
    }

    for (char c : lst)
        cout << c;

    return 0;
}