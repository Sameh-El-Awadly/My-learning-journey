string input;

char major;
char level;
do
{
    Console.WriteLine("What is your field and your level? (in two digits the first should be M, I,or C and the second should be a number from 1 to 5)");
    input = Console.ReadLine().ToUpper();
    major = input[0];
    level = input[1];
}
while (input.Length != 2 || (major != 'M' && major != 'I' && major != 'C') || (level != '1' && level != '2' && level != '3' && level != '4' && level != '5'));

if (major == 'M') 
{
    Console.Write("Mathematics ");
}
else if (major == 'C')
{
    Console.Write("Computer Science ");
}
else if (major == 'I') 
{
    Console.Write("Information Technology ");
}

if (level == '1') 
{
    Console.WriteLine("Student");
}
else if (level == '2')
{
    Console.WriteLine("Freshman");
}
else if (level == '3')
{
    Console.WriteLine("Sophomore");
}
else if (level == '4')
{
    Console.WriteLine("Junior");
}
else if (level == '5')
{
    Console.WriteLine("Senior");
}