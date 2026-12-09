#include <iostream>
#include <cstdlib>
using namespace std;
using Int = long long;

int main()
{
    Int x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;
    Int dx = x2 - x1, dy = y2 - y1;
    Int x = abs(dx), y = abs(dy);
    Int dist = x + y;

    if (dist % 2 == 1)
        cout << -1 << endl;
    else if (x % 2 == 0)
        cout << dist << endl;
    else if ((dx > 0) == (dy > 0))
        cout << dist - 1 << endl;
    else
        cout << dist + 1 << endl;

    return 0;
}