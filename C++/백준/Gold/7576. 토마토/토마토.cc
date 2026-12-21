#include <iostream>
#include <vector>

using namespace std;

struct T
{
    int x;
    int y;

    T(int Y, int X) : x(X), y(Y) {}
};

const int dy[4] = { 0, -1, 0, 1 };
const int dx[4] = { -1, 0, 1, 0 };

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N{}, M;
    cin >> N >> M;

    vector<vector<int>> vec(M, vector<int>(N));
    vector<T> today;
    vector<T> tomorrow;

    for (int y = 0; y < M; y++)
    {
        for (int x = 0; x < N; x++)
        {
            cin >> vec[y][x];
            if (1 == vec[y][x])
                today.emplace_back(y, x);
        }
    }

    auto InRange = [&](int y, int x) {
        return (0 <= y && y < M) && (0 <= x && x < N);
        };
        
    int day{};
    while (!today.empty())
    {
        for (T Pos : today) {
            for (int i = 0; i < 4; i++)
            {
                int newY = Pos.y + dy[i];
                int newX = Pos.x + dx[i];

                if (InRange(newY, newX) && 0 == vec[newY][newX])
                {
                    vec[newY][newX] = 1;
                    tomorrow.emplace_back(newY, newX);
                }
            }
        }

        if (!tomorrow.empty())
            day++;

        today = tomorrow;
        tomorrow.clear();
    }

    for (int y = 0; y < M; y++)
    {
        for (int x = 0; x < N; x++)
        {
            if (0 == vec[y][x]) {
                cout << -1;
                return 0;
            }
        }
    }
    
    cout << day;

    return 0;
}