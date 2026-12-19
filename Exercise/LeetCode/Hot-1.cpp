#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target)
    {
        unordered_map<int,int> m_map;
        int size = nums.size();
        for(int i = 0;i<size;i++)
        {
            if(m_map.find(nums[i])==m_map.end())
                m_map.insert({target-nums[i],i});
            else
                return {m_map[nums[i]],i};
        }
        return {};
    }
};
int main()
{
    Solution a;
    vector<int> nums = {2, 7, 11, 15};
    int target = 9;
    for(auto i:a.twoSum(nums,target))
    cout << i << ' ';
    cout << '\n';
    return 0;
}