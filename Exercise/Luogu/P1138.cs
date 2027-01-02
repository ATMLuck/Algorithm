using System;
using System.Collections.Generic;

class Program
{
    static void Main()
    {
        SortedSet<int> s = new SortedSet<int>();

        int[] arg = Array.ConvertAll(
            Console.ReadLine().Split(
                (char[])null,
                StringSplitOptions.RemoveEmptyEntries
            ), int.Parse);

        int n = arg[0], k = arg[1];

        int[] data = Array.ConvertAll(
            Console.ReadLine().Split(
                (char[])null,
                StringSplitOptions.RemoveEmptyEntries
            ), int.Parse);

        foreach (int i in data)
            s.Add(i);

        if (s.Count < k)
            Console.WriteLine("NO RESULT");
        else
        {
            foreach (int i in s)
            {
                if (--k == 0)
                {
                    Console.WriteLine(i);
                    break;
                }
            }
        }
    }
}