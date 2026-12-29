using System;
using System.Collections.Generic;
public class Solution {
    public int SubarraySum(int[] nums, int k) 
    {
        int size = nums.Length;
        Dictionary<int,int> Map = new Dictionary<int, int>();
        int ans = 0,sum_i = 0;
        for(int i = 0;i<size+1;i++)
        {
            if(Map.ContainsKey(sum_i)) ans+=Map[sum_i];
            Map[sum_i+k] = Map.GetValueOrDefault(sum_i+k)+1;
            if(i<size) sum_i+=nums[i];
        }
        return ans;
    }
    static void Main()
    {
        int[] nums = new int[] { 1, 1, 1 };
        int k = 2;
        int[] nums1 = new int[] { 1, 2, 3 };
        int k1 = 3;
        Solution a = new Solution();
        Console.WriteLine(a.SubarraySum(nums,k));
        Console.WriteLine(a.SubarraySum(nums1,k1));
    }
}