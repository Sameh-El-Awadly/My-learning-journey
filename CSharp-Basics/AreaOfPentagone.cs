double r = 0;
bool Check = false;
while (!Check)
{
    Console.WriteLine("What is the lenght from the center of the pentagon to a vertex that you are working with? ");
    try
    {
        r = Convert.ToDouble(Console.ReadLine());
        Check = true;
    }
    catch
    {
        Console.WriteLine("Invalid input,Please try again: ");
    }
}

double s = r *2 *Math.Sin(Math.PI/5);

double Area = (5 * Math.Pow(s, 2)) / (4* Math.Tan(Math.PI/5));

Console.WriteLine("The area of the pentagon is " + Area);