#include <iostream>
#include <vector>

using namespace std;
int arr[] = {6,2,5,5,4,5,6,3,7,6};
bool solve(const int n, int a, int b)
{
    int ans = a+b;
    int n_a=0,n_b=0,n_ans = 0;
    int base = 10;
    while(1)
    {
        n_a+=arr[a%base];
        a/=base;
        if(a==0)break;
    }
    while(1)
    {
        n_b+=arr[b%base];
        b/=base;
        if(b==0)break;
    }
    while(1)
    {
        n_ans+=arr[ans%base];
        ans/=base;
        if(ans==0)break;
    }
    if(n_a+n_b+n_ans+4==n) return true;
    else return false;
}
int main()
{
    int n;
    cin >> n;
    unsigned long long ans = 0;
    for(int a = 0;a <= 1000;a++)
    {
        for(int b = 0;b<=1000;b++)
        if(solve(n,a,b)) ans++;
    }
    cout << ans << endl;
    return 0;
}