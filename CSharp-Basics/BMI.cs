double WeiP = 0;
double HiF = 0;
double HiIn = 0;
string[] pieces;
bool Check;

Console.WriteLine("Enter your weight in pounds: ");
do
{
    Check = double.TryParse(Console.ReadLine(),out WeiP);
    if (!Check)
    {
        Console.WriteLine("Invalid input, please try again");
    }
}
while (!Check);

Check = false;

Console.WriteLine("Enter your hieght in feets and inches: (separated by spaces)");
do
{
    string input = Console.ReadLine();
    pieces = input.Split(' ');
    Check = double.TryParse(pieces[0], out HiF) && double.TryParse(pieces[1], out HiIn);

    if (!Check)
    {
        Console.WriteLine("Invalid input, please try again");
    }
}
while(!Check);

double WeiKg = WeiP * 0.45359237;
double HiM = (HiF * 12 + HiIn) * 0.0254;

double BMI = WeiKg / Math.Pow(HiM, 2) ;
Console.WriteLine("your BMI is " + BMI);

if (BMI < 18.5)
{
    Console.WriteLine("You are Underweight (according to your BMI)"); 
}
else if (BMI >= 18.5 && BMI < 25)
{
    Console.WriteLine("You are Normal (according to your BMI)"); 
}
else if (BMI >= 25 && BMI < 30)
{
    Console.WriteLine("You are Overweight (according to your BMI)"); 
}
else
{
    Console.WriteLine("You are Obese (according to your BMI)");
}