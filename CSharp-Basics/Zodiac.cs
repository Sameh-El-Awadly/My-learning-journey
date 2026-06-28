Console.WriteLine("Enter the year you want ");

int year = 0;

bool Check = false;
do
{
    Check = int.TryParse(Console.ReadLine(),out year);
    if (!Check)
    {
        Console.WriteLine("Invalid input, please try again");
    }
}
while(!Check);

string[] Zodiac =["Monkey","Rooster","Dog","Pig","Rat","Ox","Tiger","Rabbit","Dragon","Snake","Horse","Sheep"];

Console.WriteLine(year + "\'s Zodiac is " + Zodiac[year % 12]);