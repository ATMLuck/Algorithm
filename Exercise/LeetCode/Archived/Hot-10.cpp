#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
class Solution {
public:
    int subarraySum(vector<int>& nums, int k)
    {
        int size = nums.size();
        unordered_map<int,int> Map;
        int ans = 0,sum_i = 0;
        for(int i = 0;i<size+1;i++)
        {
            if(Map.find(sum_i)!=Map.end()) ans+=Map[sum_i];
            Map[sum_i+k]++;
            if(i<size) sum_i+=nums[i];
        }
        return ans;
    }
};
int main()
{
    vector<int> nums = {1, 1, 1};
    int k = 2;
    vector<int> nums2 = {1, 2, 3};//0,1,3,6
    int k2 = 3;
    Solution a;
    cout << a.subarraySum(nums, k) << endl;
    cout << a.subarraySum(nums2, k2) << endl;
    return 0;
}