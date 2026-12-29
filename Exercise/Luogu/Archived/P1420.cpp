#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int &i:arr) cin >> i;
    int ans = 1,ans_t = 1,last = arr[0];
    for(int i = 1;i<n;i++)
    {
        if(arr[i]==last+1) ans_t++;
        else
        {
            ans_t = 1;
        }
        ans = ans>ans_t?ans:ans_t;
        last = arr[i];
    }
    cout << ans << endl;
    return 0;
}