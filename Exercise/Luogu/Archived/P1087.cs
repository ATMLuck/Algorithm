using System;
using System.Collections.Generic;
using System.Reflection.Metadata;
class Program
{
    static void build(int[] arr, char[] ans, int L, int R, int index)
    {
        if(R==L||index>=ans.Length) return;
        int sum = arr[R]-arr[L], range = R-L;
        if(sum == 0) ans[index] = 'B';
        else if(sum==range) ans[index] = 'I';
        else ans[index] = 'F';
        build(arr,ans,L,(L+R)/2,2*index);
        build(arr,ans,(L+R)/2,R,2*index+1);
    }
    static void back_output(char[] ans, int size, int index)
    {
        if(index*2<size) back_output(ans,size,index*2);
        if(index*2+1<size) back_output(ans,size,index*2+1);
        Console.Write(ans[index]);
    }
    static void Main()
    {
        int n = int.Parse(Console.ReadLine());
        string str = Console.ReadLine();
        int[] arr = new int[str.Length+1];
        Array.Fill(arr,0);
        for(int i = 1;i<=str.Length;i++)
        {
            arr[i] = str[i-1]-'0';
            arr[i] += arr[i-1];
        }
        char[] ans = new char[1<<(n+1)];
        Array.Fill(ans,'X');
        build(arr,ans,0,1<<n,1);
        back_output(ans, ans.Length, 1);
    }
}