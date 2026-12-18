#include <iostream>
#include <vector>
#include <list>
#include <string>

using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int count{};
    cin >> count;

    vector<string> cmd(count);

    for (int i = 0; i < count; i++)
        cin >> cmd[i];
        
    for (int i = 0; i < count; i++) {
        list<char> lst;
        auto cur = lst.end();

        for (char c : cmd[i])
        {
            switch (c)
            {
            case '<': if (cur != lst.begin())   cur--; continue;
            case '>': if (cur != lst.end())     cur++; continue;
            case '-': if (cur != lst.begin())   cur = lst.erase(--cur); break;
            default: lst.insert(cur, c); break;
            }
        }


        for (char c : lst)
            cout << c;

        cout << "\n";
    }

    return 0;
}