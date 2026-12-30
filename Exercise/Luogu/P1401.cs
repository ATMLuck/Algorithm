using System;
class Program
{
    static void Main()
    {
        long[] arg1 = Array.ConvertAll(Console.ReadLine().Split(),long.Parse);
        long[] arg2 = Array.ConvertAll(Console.ReadLine().Split(),long.Parse);
        long xl = arg1[0], xr = arg1[1], yl = arg2[0], yr = arg2[1];
        long a = xl * yl;
        long b = xl * yr;
        long c = xr * yl;
        long d = xr * yr;
        long mn = Math.Min(Math.Min(a, b), Math.Min(c, d));
        long mx = Math.Max(Math.Max(a, b), Math.Max(c, d));
        if (mn >= int.MinValue && mx <= int.MaxValue)
            Console.WriteLine("int");
        else
            Console.WriteLine("long long int");
    }
}