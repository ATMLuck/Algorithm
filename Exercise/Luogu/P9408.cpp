#include <climits>
#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>

using namespace std;
int dist[10][10];
void dis_init()
{
    for(int i = 0;i<10;i++)
    for(int j = 0;j<10;j++)
    dist[i][j] = min(abs(i-j),10-abs(i-j));
}
int main()
{
    dis_init();
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0;i<n;i++) cin >> arr[i];
    vector<vector<int>> dpu(n,vector<int> (10,INT_MAX)),
    dpd(n,vector<int> (10,INT_MAX));
    for(int i = 0;i<10;i++)
    {
        dpu[0][i] = dist[arr[0]][i];
        dpd[n-1][i] = dist[arr[n-1]][i];
    }
    for(int i = 1;i<n;i++)
    for(int j = 0;j<10;j++)
    for(int k = 0;k<=j;k++)    
    dpu[i][j] = min(dpu[i][j],dpu[i-1][k]+dist[arr[i]][j]);
    
    for(int i = n-2;i>=0;i--)
    for(int j = 0;j<10;j++)
    for(int k = 0;k<=j;k++)
    dpd[i][j] = min(dpd[i][j],dpd[i+1][k]+dist[arr[i]][j]);

    int ans=INT_MAX;
    for(int i = 0;i<n;i++)
    for(int j = 0;j<10;j++)
    ans = min(ans,dpu[i][j]+dpd[i][j]-dist[arr[i]][j]);
    cout << ans << endl;
    return 0;
}