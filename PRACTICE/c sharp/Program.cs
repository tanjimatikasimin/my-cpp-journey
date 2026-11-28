using System;
class Program
{

    static int Max(int a,int b,int c)
    {
        return Math.Max(a,Math.Max(b,c));

    }
    public static void Main(string[] args)
{
    Console.WriteLine(Max(100,200,300));
}
}
