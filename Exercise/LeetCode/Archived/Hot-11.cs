using System;
public class Solution 
{
    public int SingleNumber(int[] nums)
    {
        if(nums.Length==1) return nums[0];
        int ans = nums[0];
        for(int i = 1;i<nums.Length;i++) ans ^= nums[i];
        return ans;
    }
    static void Main()
    {
        int[] nums1 = new int[] {2,2,1};
        int[] nums2 = new int[] {4,1,2,1,2};
        int[] nums3 = new int[] {1};
        Solution a = new Solution();
        Console.WriteLine(a.SingleNumber(nums1));
        Console.WriteLine(a.SingleNumber(nums2));
        Console.WriteLine(a.SingleNumber(nums3));
    }
}