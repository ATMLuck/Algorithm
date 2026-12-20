using System;
using System.Collections.Generic;
class Program
{
    static bool isLuck(int num)
    {
        int bit = 10;
        while (num!=0)
        {
            int tmp = num%10;
            num/=10;
            if(tmp>=bit) return false;
            bit = tmp;
        }
        return true;
    }
    static void Main()
    {
        int a,b;
        int[] arg = Array.ConvertAll(Console.ReadLine().Split(), int.Parse);
        a = arg[0];b = arg[1];
        int ans = 0;
        for(int i = a;i<=b;i++)
        {
            if(isLuck(i)) ans++;
        }
        Console.WriteLine(ans);
    }
}
