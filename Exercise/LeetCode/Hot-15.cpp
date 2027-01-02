#include <iostream>
#include <vector>
#include <deque>
using namespace std;
class Solution
{
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k)
    {
        deque<int> Que;
        vector<int> Ans;
        for(int i = 0; i < k; i++)
        {
            while(!Que.empty() && nums[Que.back()] < nums[i])
                Que.pop_back();
            Que.push_back(i);
        }
        Ans.push_back(nums[Que.front()]);
        for(int i = k;i<nums.size();i++)
        {
            int L = i-k;
            while(!Que.empty()&&Que.front()<=L) Que.pop_front();
            while(!Que.empty()&&nums[Que.back()]<nums[i]) Que.pop_back();
            Que.push_back(i);
            Ans.push_back(nums[Que.front()]);
        }
        return Ans;
    }
};
void Out(const vector<int> &ans)
{
    cout << '[' << ans[0];
    for(int i = 1;i<ans.size();i++) cout << ',' << ans[i];
    cout << ']' << endl;
}
int main()
{
    vector<int> nums1 = {3,1,1,3};
    int k1 = 3;
    vector<int> nums2 = {1};
    int k2 = 1;
    Solution a;
    Out(a.maxSlidingWindow(nums1,k1));
    Out(a.maxSlidingWindow(nums2,k2));
    return 0;
}