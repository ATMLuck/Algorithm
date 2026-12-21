#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;
class Solution {
public:
    int longestConsecutive(vector<int>& nums)
    {
        if(nums.size()==0) return 0;
        unordered_set<int> Map;
        for(int i : nums) Map.insert(i);
        int len = 0,Ans = 0;
        for(int i :Map)
        {
            if(Map.find(i-1)==Map.end())
            {
                int tmp = i;
                while(Map.find(tmp++)!=Map.end())
                {
                    len++;
                    Ans = Ans<len?len:Ans;
                }
                len = 0;
            }
        }
        return Ans;
    }
};
int main()
{
    vector<int> nums = {100, 4, 200, 1, 3, 2};    Solution a;
    cout << a.longestConsecutive(nums) << endl;
    return 0;    
}