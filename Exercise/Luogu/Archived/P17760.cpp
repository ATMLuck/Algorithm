#include <iostream>
#include <vector>
using namespace std;
vector<int> ANS;
void solve()
{
    int n,a,b,ans=0;
    cin >> n >> a >> b;
    vector<int> arr(n);
    for(int i = 0;i<n;i++) cin >> arr[i];
    for(int i = 0;i<n;i++)
    {
        if(a==0&&b==0||arr[i]==2&&b==0) 
            break;
        if(arr[i]==1)
        {
            if(a!=0) a--;
            else b--;
        }
        else if(arr[i]==2) b--;
        ans++;
    }
    ANS.push_back(ans);
}
int main()
{
    int T;
    cin >> T;
    while(T--) solve();
    for(int i:ANS) cout << i << endl;
    return 0;
}