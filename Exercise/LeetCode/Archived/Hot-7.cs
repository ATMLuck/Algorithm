using System;
using System.Collections.Generic;

public class Solution {
    public int Trap(int[] height)
    {
        int size = height.Length;
        int L = 0,R = size-1;
        int m_L = height[L],m_R = height[R];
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
                ans+=Math.Min(m_L,m_R)-height[L];
            }
            else
            {
                R--;
                if(height[R]>=m_R)
                {
                    m_R = height[R];
                    continue;
                }
                ans+=Math.Min(m_L,m_R)-height[R];
            }
        }
        return ans;
    }
    static void Main()
    {
        int[] height = new int[] { 4, 2, 0, 3, 2, 5 };
        Solution a = new Solution();
        Console.WriteLine(a.Trap(height));
    }
}