#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
class Solution
{
public:
    int maxSubArray(vector<int>& nums) 
    {
        int ans = nums[0];
        for(int i=1;i<nums.size();i++)
        {
            nums[i] = max(nums[i]+nums[i-1],nums[i]);
            ans = max(ans,nums[i]);
        } 
        return ans;       
    }
};
int main()
{
    Solution a;
    vector<int> nums1 = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    vector<int> nums2 = {1};
    vector<int> nums3 = {5, 4, -1, 7, 8};
    cout << a.maxSubArray(nums1) << endl;
    cout << a.maxSubArray(nums2) << endl;
    cout << a.maxSubArray(nums3) << endl;
    return 0; 
}