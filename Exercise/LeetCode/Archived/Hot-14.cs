using System;
public class Solution 
{
    public void Rotate(int[] nums, int k)
    {
        k%=nums.Length;
        Array.Reverse(nums);
        Array.Reverse(nums,0,k);
        Array.Reverse(nums,k,nums.Length-k);
    }
    static void Main()
    {
        int[] nums1 = new int[] { 1, 2, 3, 4, 5, 6, 7 };
        int k1 = 3;
        int[] nums2 = new int[] { -1, -100, 3, 99 };
        int k2 = 2;
        Solution a = new Solution();
        a.Rotate(nums1,k1);
        a.Rotate(nums2,k2);
        Console.WriteLine(string.Join(", ", nums1));
        Console.WriteLine(string.Join(", ", nums2));
    }
}