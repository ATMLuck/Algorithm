using System;
using System.Collections.Generic;
using System.Runtime.InteropServices.Marshalling;

public class Solution {
    public int LongestConsecutive(int[] nums)
    {
        HashSet<int> Set = new HashSet<int>();
        foreach(int i in nums) Set.Add(i);
        int len = 0,Ans = 0;
        foreach(int i in Set)
        {
            if(!Set.Contains(i-1))
            {
                int tmp = i;
                while(Set.Contains(tmp++))
                {
                    len++;
                    Ans = len>Ans?len:Ans;
                }
                len = 0;
            }
        }
        return Ans;
    }
    static void Main()
    {
        int[] nums = new int[] { 100, 4, 200, 1, 3, 2 };
        Solution a = new Solution();
        Console.WriteLine(a.LongestConsecutive(nums));
    }
}