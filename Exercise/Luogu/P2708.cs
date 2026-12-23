using System;
using System.Collections.Generic;

class Program
{
    static void Main()
    {
        string str = Console.ReadLine();
        int dis = 0;
        for (int i = 1; i < str.Length; i++)
            if (str[i - 1] == '1' && str[i] == '0')
                dis++;
        if (str[0] == '0') dis++;
        int ans = 2 * dis;
        if (str[0] == '0') ans--;
        Console.WriteLine(ans);
    }
}