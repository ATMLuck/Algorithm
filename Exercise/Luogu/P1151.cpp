#include <iostream>
#include <string>
#include <vector>
using namespace std;
bool work(int str,int k)
{
    bool ans = true;
    int sub1 = str/100,sub2=(str-str/10000*10000)/10,sub3 = str%1000;
    if(sub1%k!=0||sub2%k!=0||sub3%k!=0) ans = false;
    return ans;
}
int main()
{
    int k;
    cin >> k;
    vector<int> ans(0);
    for(int i = 10000;i<=30000;i++) if(work(i,k)) ans.push_back(i);
    if(ans.empty()) cout << "No" << endl;
    else for(int i:ans) cout << i << endl;
    return 0;
}