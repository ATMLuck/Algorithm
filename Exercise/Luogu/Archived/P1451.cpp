#include <iostream>
#include <vector>

using namespace std;
void DFS(vector<vector<char>> &arr, int vir_x, int vir_y)
{
    if(arr[vir_x][vir_y]=='0') return;
    arr[vir_x][vir_y] = '0';
    int x_m = arr.size(),y_m = arr[0].size();
    if(vir_x-1>=0) DFS(arr,vir_x-1,vir_y);
    if(vir_x+1<x_m) DFS(arr,vir_x+1,vir_y);
    if(vir_y-1>=0) DFS(arr,vir_x,vir_y-1);
    if(vir_y+1<y_m) DFS(arr,vir_x,vir_y+1);
}
int main()
{
    int n,m;
    cin >> n >> m;
    vector<vector<char>> arr(n,vector<char> (m,'0'));
    vector<vector<bool>> brr(n,vector<bool> (m,false));
    for(int i=0;i<n*m;i++)
    {
        char tmp;
        do tmp = cin.get();
        while (tmp<'0'||tmp>'9');
        if(tmp=='0') arr[i/m][i%m] = tmp;
        else arr[i/m][i%m] = '1';
    }
    int ans = 0;
    for(int i = 0;i<n;i++)
    for(int j = 0;j<m;j++)
    {
        if(arr[i][j]!='0')
        {
            ++ans;
            DFS(arr,i,j);
        }
    }
    cout << ans << endl;
    return 0;
}