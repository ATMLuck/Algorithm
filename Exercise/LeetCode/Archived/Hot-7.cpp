#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int trap(vector<int>& height)
    {
        int size = height.size();
        int L = 0,R=size-1;
        int m_L=height[L],m_R = height[R];
        int ans = 0;
        while(L<R)
        {
            if(m_L<=m_R)
            {
                L++;
                if(height[L]>=m_L)
                {
                    m_L=height[L];
                    continue;
                }
                ans+=min(m_L,m_R)-height[L];
            }
            else
            {
                R--;
                if(height[R]>=m_R)
                {
                    m_R = height[R];
                    continue;
                }
                ans+=min(m_L,m_R)-height[R];
            }
        }
        return ans;
    }
};
int main()
{
    vector<int> height = {4, 2, 0, 3, 2, 5};
    Solution a;
    cout << a.trap(height) << endl;
    return 0;
}