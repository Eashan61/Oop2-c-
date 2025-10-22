using System;

public class Program
{
    public static void Main(string[] args)
    {
        float width = 5.5f;
        float hight = 8.5f;

        float area = 5.5f * 8.5f;

        float peri = 2 * area;

        // Console.WriteLine("Width =" + width + "Height =" + hight);

        Console.WriteLine("Area is " + width + " * " + hight + " = " + area);

        Console.WriteLine("Perimeter is " + "2 * (" + width + " * " + hight + ") = " + peri);




    }
}