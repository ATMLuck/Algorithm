#include <iostream>
#include <unordered_set>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> arr(n);
    unordered_set<int> Set;
    for(int i = 0;i<n;i++) {cin >> arr[i];Set.insert(arr[i]);}
    sort(arr.begin(),arr.end(),[](int a,int b)->bool{return a>b;});
    int max_floor = arr[0],sum_p = Set.size();
    int ans = 10*max_floor+sum_p*5+n;
    cout << ans << endl;
    return 0;
}