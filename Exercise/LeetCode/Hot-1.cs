using System;
using System.Collections.Generic;
public class Solution {
    public int[] TwoSum(int[] nums, int target)
    {
        Dictionary<int,int> m_map = new Dictionary<int,int>();
        for(int i = 0;i<nums.Length;i++)
        {
            if(m_map.ContainsKey(nums[i]))
            {
                return new int[] {m_map[nums[i]],i};
            }
            else
                m_map.TryAdd(target-nums[i],i);
        } 
        return new int[] {};

    }
    static void Main()
    {
        Solution a = new Solution();
        int[] nums = new int[] { 2, 7, 11, 15 };
        int target = 9;
        int[] ans = a.TwoSum(nums,target);
        for(int i = 0;i<ans.Length;i++)
            Console.Write(ans[i]+" ");
        Console.WriteLine();
    }
}
