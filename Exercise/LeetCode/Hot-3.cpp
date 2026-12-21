#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;
class Solution {
public:
    int longestConsecutive(vector<int>& nums)
    {
        if(nums.size() == 0) return 0;
        unordered_set<int> Set;
        int num_min,num_max;
        num_min = num_max = nums[0];
        for(int i:nums)
        {
            Set.insert(i);
            if(i>num_max) num_max = i;
            if(i<num_min) num_min = i;
        }
        //bool inLine = false;
        int ans = 0,lenth = 0;
        for(int i = num_min;i<=num_max;i++)
        {
            
            if(Set.find(i)!=Set.end())
            {
                lenth++;
                ans = ans<lenth?lenth:ans;
            }
            else
            {
                lenth = 0;
            }
        }
        return ans;
    }
};
int main()
{
    vector<int> nums = {100, 4, 200, 1, 3, 2};    Solution a;
    cout << a.longestConsecutive(nums) << endl;
    return 0;    
}