using System;
using System.Collections.Generic;
class Program
{
    static void solve()
    {
        int n = int.Parse(Console.ReadLine());
        int mode = n%3;
        if(mode == 0) Console.WriteLine(n/3*2);
        else if(mode == 1) Console.WriteLine((n/3-1)*2+2);
        else Console.WriteLine(n/3*2+1);
    }
    static void Main()
    {
        int T;
        T = int.Parse(Console.ReadLine());
        for(int i = 0;i<T;i++) solve();
    }
}