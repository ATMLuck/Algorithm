#include <iostream>
#include <vector>
#include <cstdlib>
using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums)
    {
        auto L = nums.begin(),R = L;
        while(R<nums.end())
        {
            if(*R!=0)
            {
                swap(*R,*L);
                L++;
            }
            R++;
        }
    }
};
int main()
{
    vector<int> nums = {0,1,0,3,12};
    Solution a;
    a.moveZeroes(nums);
    for(auto i:nums) cout << i << ' ';
    cout << endl;
    return 0;
}