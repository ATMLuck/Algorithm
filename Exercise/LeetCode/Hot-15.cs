using System;
using System.Collections.Generic;

class Solution
{
    public int[] MaxSlidingWindow(int[] nums, int k)
    {
        LinkedList<int> Que = new();
        List<int> Ans = new();
        for (int i = 0; i < k; i++)
        {
            while (Que.Count != 0 && nums[Que.Last.Value] < nums[i])
                Que.RemoveLast();

            Que.AddLast(i);
        }
        Ans.Add(nums[Que.First.Value]);
        for (int i = k; i < nums.Length; i++)
        {
            int L = i - k;
            while (Que.Count != 0 && Que.First.Value <= L)
                Que.RemoveFirst();
            while (Que.Count != 0 && nums[Que.Last.Value] < nums[i])
                Que.RemoveLast();
            Que.AddLast(i);
            Ans.Add(nums[Que.First.Value]);
        }
        return Ans.ToArray();
    }
}
class Program
{
    static void Out(int[] ans)
    {
        Console.WriteLine("[" + string.Join(",", ans) + "]");
    }
    static void Main()
    {
        int[] nums1 = { 3, 1, 1, 3 };
        int k1 = 3;
        int[] nums2 = { 1 };
        int k2 = 1;
        Solution a = new();
        Out(a.MaxSlidingWindow(nums1, k1));
        Out(a.MaxSlidingWindow(nums2, k2));
    }
}