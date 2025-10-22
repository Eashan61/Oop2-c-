using System;

public class Program
{
    public static void Main(string[] args)
    {

        int n1 = 25;
        
        Console.WriteLine("First Integer:" + n1);

        int n2 = 39;

        Console.WriteLine("Second Integer:" + n2);

        if (n1 != n2)
        {
            Console.WriteLine(n1 + " != " + n2);
        }
        if (n1 < n2)
        {
            Console.WriteLine(n1 + " < " + n2);
        }
        if (n1 <= n2)
        {
            Console.WriteLine(n1 + " < " + n2);
        }
    }
}