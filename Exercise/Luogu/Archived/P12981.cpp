#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void solve(int stack);
void OutPut(int ans, int stack) {printf("Case #%d: %d\n",stack,ans);}
int main()
{
    int T;
    cin >> T;
    int Sum = T;
    while(T--) solve(Sum-T);
    return 0;
}

void solve(int stack)
{
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0;i<n;i++) cin >> arr[i];
    sort(arr.begin(),arr.end());
    int ans = 0;
    for(int i : arr)
        if(i>ans) ans++;
    OutPut(ans, stack);
}