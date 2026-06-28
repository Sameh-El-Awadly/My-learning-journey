double SecOfY = 365*24*60*60;
double NewbornsY = SecOfY/7;
double DeathY = SecOfY/13;
double ImmgY = SecOfY/45;
int TotalPopY = Convert.ToInt32 (NewbornsY + ImmgY - DeathY);

int YNum = 0;
Console.WriteLine("Enter the number of years: ");
bool Check = false;
while (!Check)
{
    try
    {
        YNum = Convert.ToInt32(Console.ReadLine());
        Check = true;
    }
    catch
    {
        Console.WriteLine("Invalid input, please try again ");
    }
}

int Population = Convert.ToInt32(312032486 + YNum * TotalPopY);

Console.WriteLine("The population in " + YNum + " years is " + Population);