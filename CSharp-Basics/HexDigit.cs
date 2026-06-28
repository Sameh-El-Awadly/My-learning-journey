Console.WriteLine("Enter a hexa digit: ");

char[] Base = ['0','1','2','3','4','5','6','7','8','9','a','b','c','d','e','f'];

char n;
bool Check;
do
{
    Check = char.TryParse(Console.ReadLine().ToLower(), out n);
    if (!Check || n > 'f')
    {
        Console.WriteLine("Invalid input, please try again");
        Check = false;
    }
}
while(!Check);

Console.WriteLine($"The decimal value for hex digit {n} is {Array.IndexOf(Base, n)}");