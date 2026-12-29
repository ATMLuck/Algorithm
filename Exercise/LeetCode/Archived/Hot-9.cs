using System;
using System.Collections.Generic;
public class Solution {
    public IList<int> FindAnagrams(string s, string p)
    {
        List<int> ans = new List<int>();
        int s_size = s.Length,p_size = p.Length;
        if(p_size>s_size) return ans;
        int[] Map=new int[30];
        int count = p_size;
        foreach(char i in p) Map[i-'a']++;
        for(int i = 0;i<s_size;i++)
        {
            Map[s[i]-'a']--;
            if(Map[s[i]-'a']>=0) count--;
            else count++;

            if(i-p_size>=0)
            {
                Map[s[i-p_size]-'a']++;
                if(Map[s[i-p_size]-'a']>0) count++;
                else count--;
            }

            if(count==0) ans.Add(i-p_size+1);
        }
        return ans;
    }
    static void Main()
    {
        Solution test = new Solution();
        string s1 = "cbaebabacd";
        string p1 = "abc";
        string s2 = "abab";
        string p2 = "ab";
        List<int> ans1 = new List<int>(test.FindAnagrams(s1,p1));
        List<int> ans2 = new List<int>(test.FindAnagrams(s2,p2));
        foreach(int i in ans1) Console.Write(i+" ");
        Console.WriteLine();
        foreach(int i in ans2) Console.Write(i+" ");
        Console.WriteLine();
    }
}