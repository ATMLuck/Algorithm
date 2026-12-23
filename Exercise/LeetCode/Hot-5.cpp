#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxArea(vector<int>& height)
    {
       if(height.size()<2) return 0; 
       auto L = 0;
       auto R = height.size()-1;
       int ans = 0;
       while(L<R)
       {
            int W = R-L;
            int H = min(height[R],height[L]);
            ans = max(ans,W*H);
            if(height[R]<=height[L]) R--;
            else L++;
       } 
       return ans;
    }
};
int main()
{
    Solution a;
    vector<int> height = {1,8,6,2,5,4,8,3,7};
    cout << a.maxArea(height) << endl;
    return 0;
}