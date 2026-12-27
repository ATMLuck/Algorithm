using System;
using System.Collections.Generic;
class Program
{
    static void Main()
    {
        int n = int.Parse(Console.ReadLine());
        int[] arr = Array.ConvertAll(Console.ReadLine().Split(),int.Parse);
        for(int i = 1;i<n;i++)
        {
            int sum = arr[i]+arr[i-1];
            if(sum>arr[i]) arr[i] = sum;
        }
        Array.Sort(arr,(int a,int b)=>{return b-a;});
        Console.WriteLine(arr[0]);
    }
}