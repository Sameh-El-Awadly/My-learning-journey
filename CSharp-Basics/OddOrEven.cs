
using System;

public class Program
{
    public static void Main()
    {
        EvenOrOdd();
    }

    public static void EvenOrOdd()
    {
        bool Check;

        Console.WriteLine("Enter a number: ");

        int n = 0;
        do
        {
            Check = int.TryParse(Console.ReadLine(), out n);

            if (!Check)
            {
                Console.WriteLine("Invalid input, please try again ");
            }
        }
        while (!Check);

        if (n % 2 == 0)
        {
            Console.WriteLine(n + " is Even");
        }
        else
        {
            Console.WriteLine(n + " is odd");
        }
    }
}
