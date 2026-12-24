using System;
using System.Collections.Generic;
public class Solution {
    public int MaxArea(int[] height)
    {
        int L = 0,R = height.Length-1;
        if(R==0) return 0;
        int ans = 0;
        while(R>L)
        {
            int W = R-L;
            int H = Math.Min(height[L],height[R]);
            ans = Math.Max(ans,W*H);
            if(height[L]<height[R]) L++;
            else R--;
        }
        return ans;
    }
    static void Main()
    {
        int[] height = {1,8,6,2,5,4,8,3,7};
        Solution a = new Solution();
        Console.WriteLine(a.MaxArea(height));
    }
}