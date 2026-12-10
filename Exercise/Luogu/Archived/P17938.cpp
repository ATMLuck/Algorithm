#include <iostream>
#include <climits>
#include <algorithm>
using namespace std;
int gcd(int a,int b) {return b==0?a:gcd(b,a%b);}
int lck(int a, int b) {return a*b/gcd(a,b);}
int main()
{
    int m;
    int ans = INT_MAX;
    cin >> m;
    while(m--)
    {
        int year,a,b;
        cin >> year >> a >> b;
        ans = min(ans,lck(a,b)+year);
    }
    cout << ans << endl;
    return 0;
}