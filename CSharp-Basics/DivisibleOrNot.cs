int n = 0;
bool Check = false;

Console.WriteLine("Enter an integer: ");
while (!Check)
{
    try
    {
        n = Convert.ToInt32(Console.ReadLine());
        Check = true;
    }
    catch
    {
        Console.WriteLine("Invalid input, please try again ");
    } 
}

bool DBy5 = (n % 5 == 0);
bool DBy6 = (n % 6 == 0);

Console.WriteLine($"Is the number divisible by 5 and 6? {DBy5 && DBy6}");
Console.WriteLine($"Is the number divisible by 5 or 6? {DBy5 || DBy6}");
Console.WriteLine($"Is the number divisible by 5 or 6, but not both? {DBy5 ^ DBy6}");

