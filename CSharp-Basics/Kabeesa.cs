Console.WriteLine("Enter the year you want to check: ");

bool Check = false;
int Year = 0;
while (!Check)
{
    try
    {
        Year = Convert.ToInt32(Console.ReadLine());
        Check = true;
    }
    catch
    {
        Console.WriteLine("Invalid input, please try again ");
    }
}

if ((Year % 4 == 0 && Year % 100 != 0) || (Year % 400 == 0))
{
    Console.WriteLine(Year + " is Kabeesa");
}
else
{
    Console.WriteLine(Year + " is not Kabeesa");
}