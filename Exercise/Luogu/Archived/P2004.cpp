#include <iostream>
#include <vector>
#include <climits>
using namespace std;
using ll = long long;
int main()
{
    ll n,m,c;
    cin >> n >> m >> c;
    vector<vector<ll>> arr(n+1,vector<ll> (m+1,0ll));
    for(int i = 1;i<=n;i++)
        for(int j = 1;j<=m;j++)
        {
            cin >> arr[i][j];
            arr[i][j] += arr[i-1][j]+arr[i][j-1]-arr[i-1][j-1];
        }
    ll ans_x = -1,ans_y=-1,max_sum = LONG_LONG_MIN;
    for(int i = 0;i<=n-c;i++)
        for(int j = 0;j<=m-c;j++)
        {
            ll sum = arr[i+c][j+c]+arr[i][j]-arr[i+c][j]-arr[i][j+c];
            if(sum>max_sum)
            {
                max_sum = sum;
                ans_x = i+1;
                ans_y = j+1;
            }
        }   
    cout << ans_x << ' ' << ans_y << '\n';
    return 0;
}