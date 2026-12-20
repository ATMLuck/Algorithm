using System;
using System.Collections.Generic;

class Program
{
    static void DFS(ref int[,] map,int vir_x, int vir_y)
    {
        if(map[vir_x,vir_y]==0)
        {
            return;
        }
        map[vir_x,vir_y]=0;
        int x_m  = map.GetLength(0),y_m = map.GetLength(1);
        if(vir_x-1>=0) DFS(ref map,vir_x-1,vir_y);
        if(vir_x+1<x_m) DFS(ref map,vir_x+1,vir_y);
        if(vir_y-1>=0) DFS(ref map,vir_x,vir_y-1);
        if(vir_y+1<y_m) DFS(ref map,vir_x,vir_y+1);
    }
    static void Main()
    {
        int n,m;
        int[] arg = Array.ConvertAll(Console.ReadLine().Split(), int.Parse);
        n = arg[0];
        m = arg[1];
        int[,] map = new int[n,m];
        for(int i = 0;i<n;i++)
        {
            string str = Console.ReadLine();
            for(int j = 0;j<m;j++)
            {
                if(str[j]=='0') map[i,j] = 0;
                else map[i,j] = 1;
            }
        }
        int ans = 0;
        for(int i = 0;i<n;i++)
        {
            for(int j = 0;j<m;j++)
            {
                if(map[i,j]!=0)
                {
                    ++ans;
                    DFS(ref map,i,j);
                }
            }
        }
        Console.WriteLine(ans);
    }
}