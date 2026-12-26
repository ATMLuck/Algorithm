#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0;i<n;i++)
    {
        cin >> arr[i];
        if(i==0) continue;
        arr[i] = arr[i-1]+arr[i]>arr[i]?arr[i-1]+arr[i]:arr[i];
    }
    sort(arr.begin(),arr.end(),[](int a, int b)->bool{return a>b;});
    cout << arr[0] << endl;
}