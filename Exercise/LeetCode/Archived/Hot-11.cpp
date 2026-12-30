#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int singleNumber(vector<int>& nums)
    {
        if(nums.size()==1) return nums[0];
        int ans = nums[0];
        for(int i = 1;i<nums.size();i++) ans^=nums[i];
        return ans;
    }
};
int main()
{
    vector<int> nums1 = {2,2,1};
    vector<int> nums2 = {4,1,2,1,2};
    vector<int> nums3 = {1};
    Solution a;
    cout << a.singleNumber(nums1) << endl;
    cout << a.singleNumber(nums2) << endl;
    cout << a.singleNumber(nums3) << endl;
    return 0;
}