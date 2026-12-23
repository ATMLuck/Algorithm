#include <iostream>
#include <string>
using namespace std;
int main()
{
    string str;
    cin >> str;
    int dis = 0;
    for(int i = 1;i<str.size();i++) 
        if(str[i-1]=='1'&&str[i]=='0') dis++;
    if(str[0]=='0') dis++; 
    int ans = 2*dis;
    if(str[0]=='0') ans--;
    cout << ans << endl;
    return 0;
}