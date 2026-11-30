#include <iostream>
#include <vector>

using namespace std;
void init(vector<int> &arr)
{
    for(int i = 0;i<(int)arr.size();i++)
    {
        if(arr[i]>=10)
        {
            int next = arr[i]/10;
            arr[i]%=10;
            if(i+1<(int)arr.size())
                arr[i+1]+=next;
            else arr.push_back(next);
        }
    }
}
void add(vector<int> &arr)
{
    arr[0]++;
    for(int i = 0;i<(int)arr.size();i++)
    {
        if(arr[i]>=10)
        {
            arr[i]-=10;
            if(i+1<(int)arr.size())
                arr[i+1]++;
            else 
                arr.push_back(1);
        }
    }
}

int sum2(vector<int> &arr)
{
    int ans = 0;
    for(int i:arr)
        if(i==2) ans++;
    return ans;
}

int main()
{
    int L,R;
    cin >> L >> R;
    vector<int> arr = {L};
    init(arr);
    int ans = 0;
    while(L<=R)
    {
        ans+=sum2(arr);
        add(arr);
        L++;
    }
    cout << ans << endl;
    return 0;
}