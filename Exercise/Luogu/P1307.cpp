#include <iostream>
#include <string>
using namespace std;
int main()
{
    string num;
    cin >> num;
    string ans = num[0]=='-'?"-":"";
    bool tigger = true;
    for(int i = num.size()-1;i>=0;i--)
    {
        if(num[i]>'9'||num[i]<'0') continue;
        if(num[i]=='0'&&tigger) continue;
        ans.push_back(num[i]); 
        tigger = false;
    }
    if(tigger) ans = "0";
    cout << ans << endl;
    return 0;
}