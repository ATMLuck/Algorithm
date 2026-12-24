#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums)
    {
        sort(nums.begin(),nums.end());
        int size = nums.size();
        int last_i = nums[0]-1;
        vector<vector<int>> Ans;
        for(int i = 0;i<size-2;i++)
        {
            if(nums[i]==last_i) continue;
            else last_i = nums[i];
            int L = i+1,R = size-1;
            int last_L = nums[L]-1,last_R = nums[R]+1;
            while(L < R)
            {
                if(nums[L] == last_L) {L++; continue;}
                if(nums[R] == last_R) {R--; continue;}

                long long num = 1LL * nums[i] + nums[L] + nums[R];

                if(num == 0)
                {
                    Ans.push_back({nums[i], nums[L], nums[R]});

                    last_L = nums[L];
                    last_R = nums[R];

                    L++;
                    R--;
                }
                else if(num > 0)
                {
                    last_R = nums[R];
                    R--;
                }
                else
                {
                    last_L = nums[L];
                    L++;
                }
            }
        }
        return Ans;
    }
};
int main()
{
    Solution a;
    vector<int> nums = {-100,-70,-60,110,120,130,160};
    vector<vector<int>> ans = a.threeSum(nums);
    for(auto i:ans)
    {
        for(auto j:i) cout << j << ' ';
        cout << '\n';
    }
    return 0;
}