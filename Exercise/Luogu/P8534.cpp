#include <iostream>
#include <vector>

using namespace std;
using ll = long long;
const static vector<ll> arr = {10000000,20000000,40000000,60000000};
void solve()
{
    ll s,x;
    cin >> x >> s;
    int ans = 2;
    for(int i = 0;i<4;i++)
    {
        if(s>=arr[i]) ans++;
        else break;
    }
    if(x>=5) ++++ans;
    else if(x>=3) ++ans;
    cout << ans << endl;
}
int main()
{
    int T;
    cin >> T;
    while(T--) solve();
    return 0;
}