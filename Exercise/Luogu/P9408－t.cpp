#include <climits>
#include <iostream>
#include <algorithm>
#include <cmath>

using namespace std;

int dist[10][10];

void dis_init()
{
    for(int i = 0; i < 10; i++)
        for(int j = 0; j < 10; j++)
            dist[i][j] = min(abs(i-j), 10-abs(i-j));
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    dis_init();

    int n;
    cin >> n;

    long long up[10] = {};
    long long down[10] = {};

    for(int i = 0; i < n; i++)
    {
        int x;
        cin >> x;

        long long mn = LLONG_MAX;

        // 上升阶段：维护前缀最小值
        for(int j = 0; j < 10; j++)
        {
            mn = min(mn, up[j]);
            up[j] = mn + dist[x][j];
        }

        mn = LLONG_MAX;

        // 下降阶段：维护后缀最小值
        for(int j = 9; j >= 0; j--)
        {
            mn = min(mn, down[j]);
            down[j] = min(up[j], mn + dist[x][j]);
        }
    }

    cout << *min_element(down, down + 10) << '\n';

    return 0;
}