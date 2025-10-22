using System;

public class Program
{
    public static void Main(string[] args)
    {
        int num1;
        int num2;

        int sum;
        int mul;
        int sub;
        int devide;


        Console.WriteLine("Please Enter The First Number!");

        string input1 = Console.ReadLine();
        if (Int32.TryParse(input1, out num1))
        {
            Console.WriteLine("Please Enter The Second number");

            string input2 = Console.ReadLine();

            if (Int32.TryParse(input1, out num2))
            {

                sum = num1 + num2;

                Console.WriteLine("The total sum is:");

                Console.WriteLine(sum);

                mul = num1 * num2;
                Console.WriteLine("The Multiplication is:");
                Console.WriteLine(mul);

                sub = num1 * num2;
                Console.WriteLine("The substraction is");
                Console.WriteLine(sub);

                devide = num1 / num2;

                Console.WriteLine("The devide is");

                Console.WriteLine(devide);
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