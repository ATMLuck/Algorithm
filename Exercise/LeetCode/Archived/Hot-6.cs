using System;
using System.Collections;
using System.Collections.Generic;
public class Solution {
    public IList<IList<int>> ThreeSum(int[] nums)
    {
        List<IList<int>> Ans = new List<IList<int>>();
        Array.Sort(nums);
        for(int i = 0;i<nums.Length-2;i++)
        {
            if (nums[i] > 0) break;
            if (i > 0 && nums[i] == nums[i - 1]) continue;
            int L = i+1,R=nums.Length-1;
            while(L<R)
            {
                int sum = nums[i]+nums[L]+nums[R];
                if(sum==0)
                {   
                    Ans.Add([nums[i],nums[L],nums[R]]);
                    L++;
                    R--;
                    while(L<R&&nums[L-1]==nums[L]) L++;
                    while(L<R&&nums[R]==nums[R+1]) R--;
                }
                else if(sum<0)
                {
                    L++;
                }
                else
                {
                    R--;
                }
            }
        }
        return Ans;
    }
    static void Main()
    {
        int[] nums = new int[] {-2,-3,0,0,-2};
        Solution a = new Solution();
        List<IList<int>> ans = new List<IList<int>>(a.ThreeSum(nums));
        foreach(var i in ans)
        {
            foreach(var j in i)
            {
                Console.Write(j+" ");
            }
            Console.WriteLine();
        }
    }
}