using System;

struct Ant
{
    public int id;
    public int dis_id;
    public int dis;
    public int front;
}

class Program
{
    static int cmp_id(Ant a, Ant b)
    {
        return a.id.CompareTo(b.id);
    }

    static int cmp_dis(Ant a, Ant b)
    {
        return a.dis.CompareTo(b.dis);
    }

    static void Main()
    {
        int[] arg = Array.ConvertAll(
    Console.ReadLine().Split(' ', StringSplitOptions.RemoveEmptyEntries),
    int.Parse
);
        int n = arg[0], t = arg[1];

        Ant[] arr = new Ant[n];

        for (int i = 0; i < n; i++)
        {
            arr[i].id = i;

            int[] tmp = Array.ConvertAll(
    Console.ReadLine().Split(' ', StringSplitOptions.RemoveEmptyEntries),
    int.Parse
);

            arr[i].dis = tmp[0];
            arr[i].front = tmp[1];
        }

        Array.Sort(arr, cmp_dis);

        for (int i = 0; i < n; i++)
        {
            arr[i].dis_id = i;
            arr[i].dis += arr[i].front * t;
        }

        Array.Sort(arr, cmp_dis);

        for (int i = 1; i < n; i++)
        {
            if (arr[i - 1].dis == arr[i].dis)
            {
                arr[i - 1].front = 0;
                arr[i].front = 0;
            }
        }

        Ant[] Ans = (Ant[])arr.Clone();

        Array.Sort(arr, cmp_id);

        foreach (var i in arr)
        {
            Console.WriteLine($"{Ans[i.dis_id].dis} {Ans[i.dis_id].front}");
        }
    }
}