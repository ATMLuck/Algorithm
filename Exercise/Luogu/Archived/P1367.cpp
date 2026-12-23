#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
struct ant
{
    int id;
    int dis_id;
    int dis;
    int front;
};
bool cmp_id(ant a, ant b) {return a.id<b.id;}
bool cmp_dis(ant a, ant b) {return a.dis<b.dis;}
int main()
{
    int n,t;
    cin >> n >> t;
    vector<ant> arr(n);
    for(int i = 0;i<n;i++) {arr[i].id = i;cin >> arr[i].dis >> arr[i].front;}
    sort(arr.begin(),arr.end(),cmp_dis);
    for(int i = 0;i<n;i++) {arr[i].dis_id = i;arr[i].dis+=arr[i].front*t;}
    sort(arr.begin(),arr.end(),cmp_dis);
    for(int i = 1;i<n;i++) if(arr[i-1].dis==arr[i].dis){arr[i-1].front = 0;arr[i].front = 0;}
    vector<ant> Ans(arr);
    sort(arr.begin(),arr.end(),cmp_id);
    for(ant i:arr) cout << Ans[i.dis_id].dis << ' '<< Ans[i.dis_id].front << endl;
    return 0;
}