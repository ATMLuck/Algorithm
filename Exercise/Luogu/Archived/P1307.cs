using System;
class Progrom
{
    static void Main()
    {
        string num = Console.ReadLine();
        string ans = "";
        if(num[0]=='-') ans+="-";
        bool tigger = true;
        for(int i = num.Length-1;i>=0;i--)
        {
            if(num[i]>'9'||num[i]<'0') continue;
            if(num[i]=='0'&&tigger) continue;
            ans+=num[i]; 
            tigger = false;
        }
    if(tigger) ans = "0";
    Console.WriteLine(ans);
    }
}