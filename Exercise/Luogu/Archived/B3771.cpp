#include <iostream>
using namespace std;
bool isLuck(int num)
{
    int bit = 10;
    while (num!=0)
    {
        int tmp = num%10;
        num/=10;
        if(tmp>=bit) return false;
        bit = tmp;
    }
    return true;
    
}
int main()
{
    int a,b;
    cin >> a >> b;
    int ans = 0;
    for(int i = a;i<=b;i++)
    {
        if(isLuck(i)) ans++;
    }
    cout << ans << '\n';
    return 0;
}