bool Check = false;
Console.WriteLine("Please Enter a,b and c according to \"aX^2 + bX + c = 0\" in one line separated by spaces: ");
string input;
string[] pieces;
double a = 0; double b = 0; double c = 0;
while (!Check)

{
    try
    {
        input = Console.ReadLine();
        pieces = input.Split(' ');

        a = Convert.ToDouble(pieces[0]);
        b = Convert.ToDouble(pieces[1]);
        c = Convert.ToDouble(pieces[2]);

        Check = true;
    }
    catch
    {
        Console.WriteLine("Invalid input, please try again ");
    }
}

double discriminant = Math.Pow(b, 2) - 4 * a * c;

if (discriminant < 0)
{
    Console.WriteLine("The equation has no real roots");
} 
else if (discriminant == 0)
{
    double r = -b / 2 * a;
    Console.WriteLine("The equation has one root r = " + r);
}
else
{
    double r1 = (-b + Math.Sqrt(discriminant)) / 2 * a;
    double r2 = (-b - Math.Sqrt(discriminant)) / 2 * a;
    Console.WriteLine("The equasion has two roots r1 = " + r1 +", r2 = " + r2);
}