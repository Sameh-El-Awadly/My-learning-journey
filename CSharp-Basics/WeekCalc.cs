string[] days = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};

int today = 0;
bool Check;

do
{
    Console.WriteLine("Enter today's number: ");
    Check = int.TryParse(Console.ReadLine(), out today);

    if (!Check)
    {
        Console.WriteLine("Invalid input, please try again ");
    }
}
while(!Check);

Check = false;

int elapsed = 0;
Console.WriteLine("Enter the number of days that elapsed since today: ");

do
{
    Check = int.TryParse(Console.ReadLine(), out elapsed);

    if (!Check)
    {
        Console.WriteLine("Invalid input, please try again");
    }
}
while(!Check);

int futureDay = (today + elapsed) % 7;
Console.WriteLine($"Today is {days[today]} and the future day is {days[futureDay]}");