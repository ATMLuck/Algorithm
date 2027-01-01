#include <iostream>
#include <vector>
#include <string>
using namespace std;
void build(const vector<int> &arr, vector<char> &ans, int L, int R, int index)
{
    if(R==L||index>=ans.size()) return;
    int sum = arr[R]-arr[L], range = R-L;
    if(sum == 0) ans[index] = 'B';
    else if(sum==range) ans[index] = 'I';
    else ans[index] = 'F';
    build(arr,ans,L,(L+R)/2,2*index);
    build(arr,ans,(L+R)/2,R,2*index+1);
}
void back_output(const vector<char> &ans, const int size, int index)
{
    if(index*2<size) back_output(ans,size,index*2);
    if(index*2+1<size) back_output(ans,size,index*2+1);
    cout << ans[index];
}
int main()
{
    int n,N;
    string str;
    cin >> n >> str;
    N = 1<<n;
    vector<int> arr(N+1,0);
    for(int i = 1;i<=N;i++) 
    {
        arr[i] = str[i-1]-'0';
        arr[i] += arr[i-1];
    }
    vector<char> ans(1<<(n+1));
    build(arr,ans,0,N,1);
    back_output(ans, ans.size(), 1);
    return 0;
}