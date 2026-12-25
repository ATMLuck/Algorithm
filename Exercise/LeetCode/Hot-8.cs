using System;
using System.Collections.Generic;
public class Solution {
    public int LengthOfLongestSubstring(string s)
    {
        int L = 0,R=0,len = s.Length,ans = 0;
        HashSet<char> Set = new HashSet<char>();
        while(R<len)
        {
            char str = s[R];
            while(Set.Contains(str))
            {
                Set.Remove(s[L]);
                L++;
            }
            Set.Add(str);
            R++;
            ans = Math.Max(ans,R-L);
        }
        return ans;
    }
    static void Main()
    {
        string s1 = "abcabcbb";
        string s2 = "bbbbb";
        string s3 = "pwwkew";
        Solution a = new Solution();
        Console.WriteLine(a.LengthOfLongestSubstring(s1));
        Console.WriteLine(a.LengthOfLongestSubstring(s2));
        Console.WriteLine(a.LengthOfLongestSubstring(s3));
    }
}