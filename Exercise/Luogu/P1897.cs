using System;
using System.Collections.Generic;
class Program
{
    static void Main()
    {
        int n = int.Parse(Console.ReadLine());
        HashSet<int> Set = new HashSet<int>();
        int[] arr = Array.ConvertAll(Console.ReadLine().Split(' ', StringSplitOptions.RemoveEmptyEntries), int.Parse);

        for(int i = 0;i<n;i++)
        {
            Set.Add(arr[i]);
        }
        Array.Sort(arr,(int a,int b)=>{return b-a;});
        int max_floor = arr[0];
        int sum_p = Set.Count;
        int ans = 10*max_floor+5*sum_p+n;
        Console.WriteLine(ans);
        
    }
}