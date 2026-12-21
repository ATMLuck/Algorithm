using System;
using System.Collections.Generic;

public class Solution {
    public IList<IList<string>> GroupAnagrams(string[] strs)
    {
        Dictionary<string,int> Map = new Dictionary<string,int>();
        int arg = 0;
        List<IList<string>> Ans = new List<IList<string>>();
        for(int i = 0;i<strs.Length;i++)
        {
            char[] tmp = strs[i].ToCharArray();
            Array.Sort(tmp);
            string value = new string(tmp);
            if(Map.ContainsKey(value))
            {
                Ans[Map[value]].Add(strs[i]);
                continue;
            }
            else
            {
                Map.Add(value,arg);
                Ans.Add(new List<string>());
                Ans[arg].Add(strs[i]);
                ++arg;
            }
        }
        return Ans;
    }
    static void Main()
    {
        string[] strs = new string[] {"eat", "tea", "tan", "ate", "nat", "bat"};
        Solution a = new Solution();
        IList<IList<string>> ans = a.GroupAnagrams(strs);
        for(int i = 0;i<ans.Count;i++)
        {
            for(int j = 0;j<ans[i].Count;j++)
            {
                Console.Write(ans[i][j]+" ");
            }
            Console.WriteLine();
        }
    }
}