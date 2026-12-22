using System;
using System.Collections.Generic;
public class Solution {
    public void MoveZeroes(int[] nums)
    {
        int size = nums.Length;
        for(int i = 0,j = 0;i<size;++i)
        {
            if(nums[i]!=0)
            {
                (nums[i],nums[j]) = (nums[j],nums[i]);
                ++j;
            }
        }
    }
    static void Main()
    {
        int[] nums = {0,1,0,3,12};
        Solution a = new Solution();
        a.MoveZeroes(nums);
        foreach (var item in nums)
        {
            Console.Write(item+" ");
        }
        Console.WriteLine();
    }
}