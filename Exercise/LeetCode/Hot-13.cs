using System;
using System.Collections.Generic;
using System.Text.Json;
public class Solution {
    public int[][] Merge(int[][] intervals)
    {
        if (intervals.Length == 0)
            return Array.Empty<int[]>();
        List<int[]> ans = new();
        Array.Sort(intervals, (a, b) => a[0].CompareTo(b[0]));
        ans.Add(intervals[0]);
        for (int i = 1; i < intervals.Length; i++)
        {
            if (ans[^1][1] < intervals[i][0])
            {
                ans.Add(intervals[i]);
            }
            else
            {
                ans[^1][1] = Math.Max(ans[^1][1], intervals[i][1]);
            }
        }
        return ans.ToArray();
    }
    static void Output(ref int[][] ans)
    {
        Console.WriteLine(JsonSerializer.Serialize(ans));
    }
    static void Main()
    {
        Solution a = new Solution();
        int[][] intervals1 = new int[][] { new int[] { 1, 3 }, new int[] { 2, 6 }, new int[] { 8, 10 }, new int[] { 15, 18 } };
        int[][] intervals2 = new int[][] { new int[] { 1, 4 }, new int[] { 4, 5 } };
        int[][] intervals3 = new int[][] { new int[] { 4, 7 }, new int[] { 1, 4 } };
        int[][] ans1 = a.Merge(intervals1);
        int[][] ans2 = a.Merge(intervals2);
        int[][] ans3 = a.Merge(intervals3);
        Output(ref ans1);
        Output(ref ans2);
        Output(ref ans3);
    }
}