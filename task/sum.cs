using System;

public class Program
{
    public static void Main(string[] args)
    {
        int num1;
        int num2;

        int sum;


        Console.WriteLine("Please Enter The First Number!");

        string input1 = Console.ReadLine();
        if (Int32.TryParse(input1, out num1))
        {
            Console.WriteLine("Please Enter The Second number");

            string input2 = Console.ReadLine();

            if (Int32.TryParse(input1, out num2)) {

                sum = num1 + num2;

                Console.WriteLine("The total sum is:");

                Console.WriteLine(sum);
            }
            else
            {
                Console.WriteLine("Invalid second number");
            }
        }
        else
        {
            Console.WriteLine("Invalid first number");
        }
    }
}