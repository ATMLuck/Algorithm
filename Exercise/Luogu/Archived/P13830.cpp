#include <iostream>
using namespace std;
void solve()
{
    int n;
    cin >> n;
    int mode = n%3;
    if(mode == 0) cout << n/3*2 << endl;
    else if(mode == 1) cout << (n/3-1)*2+2 << endl;
    else cout << n/3*2+1 << endl;
}
int main()
{
    int T;
    cin >> T;
    while(T--) solve();
    return 0;
}