using System;
class Program
{
    static void Main()
    {
        int[] arg = Array.ConvertAll(Console.ReadLine().Split(),int.Parse);
        int a = arg[0],b = arg[1];
        Console.WriteLine(a/b+" "+a%b);
    }
}