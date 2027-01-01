#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals)
    {
        vector<vector<int>> ans;
        sort(intervals.begin(),intervals.end(),[](vector<int> a, vector<int> b)->bool{return a[0]<b[0];});
        ans.push_back(intervals[0]);
        for(int i = 1;i<intervals.size();i++)
        {
            if((*(ans.end()-1))[1]<intervals[i][0])
            {
                ans.push_back(intervals[i]);
            }
            else
            {
                (*(ans.end()-1))[1] = max((*(ans.end()-1))[1],intervals[i][1]);
            }
        }
        return ans;
    }
};
void Output(const vector<vector<int>> &ans)
{
    cout << '{';
    for(auto i:ans)
    {
        cout<<'[';
        for(auto j:i) cout << j << ' ';
        cout<<"] ";
    }
    cout << '}' << endl;
}
int main()
{
    vector<vector<int>> intervals1 = {{1, 3}, {2, 6}, {8, 10}, {15, 18}};
    vector<vector<int>> intervals2 = {{1, 4}, {4, 5}};
    vector<vector<int>> intervals3 = {{4, 7}, {1, 4}};
    Solution a;
    vector<vector<int>> ans1 = a.merge(intervals1);
    vector<vector<int>> ans2 = a.merge(intervals2);
    vector<vector<int>> ans3 = a.merge(intervals3);
    Output(ans1);
    Output(ans2);
    Output(ans3);
    return 0;
}