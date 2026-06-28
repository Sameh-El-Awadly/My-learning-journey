Console.WriteLine("Enter a number: ");
string n = Console.ReadLine();

if (int.TryParse(n, out _))
{
    string reversed = new string(n.Reverse().ToArray());

    if (n == reversed)
    {
        Console.WriteLine(n + " is a Koko number");
    }
    else
    {
        Console.WriteLine(n + " is not a Koko number");
    }
}
else
{
    Console.WriteLine("Invalid input, please try again");
}