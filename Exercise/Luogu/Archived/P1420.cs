using System;
class Program
{
    static void Main()
    {
        int n = int.Parse(Console.ReadLine());
        int[] arr = Array.ConvertAll(Console.ReadLine().Split(),int.Parse);
        int ans = 1,ans_t = 1,last = arr[0];
        for(int i = 1;i<n;i++)
        {
            if(arr[i]==last+1) ans_t++;
            else ans_t = 1;
            ans = ans>ans_t?ans:ans_t;
            last = arr[i];
        }
        Console.WriteLine(ans);
    }
}