using System;
public class Solution
{
    public int MaxSubArray(int[] nums)
    {
        int ans = nums[0];
        for(int i = 1;i<nums.Length;i++)
        {
            nums[i] = Math.Max(nums[i],nums[i]+nums[i-1]);
            ans = Math.Max(nums[i],ans);
        }
        return ans;
    }
    static void Main()
    {
        int[] nums1 = new int[] { -2, 1, -3, 4, -1, 2, 1, -5, 4 };
        int[] nums2 = new int[] { 1 };
        int[] nums3 = new int[] { 5, 4, -1, 7, 8 };
        Solution a = new Solution();
        Console.WriteLine(a.MaxSubArray(nums1));
        Console.WriteLine(a.MaxSubArray(nums2));
        Console.WriteLine(a.MaxSubArray(nums3));  
    }
}