#include <iostream>
#include <climits>
#include <algorithm>
using namespace std;
using ll = long long;

int main()
{
    ll xl, xr, yl, yr;
    cin >> xl >> xr >> yl >> yr;
    ll a = xl * yl;
    ll b = xl * yr;
    ll c = xr * yl;
    ll d = xr * yr;
    ll mn = min({a, b, c, d});
    ll mx = max({a, b, c, d});
    if (mn >= INT_MIN && mx <= INT_MAX)
        cout << "int" << endl;
    else
        cout << "long long int" << endl;
    return 0;
}