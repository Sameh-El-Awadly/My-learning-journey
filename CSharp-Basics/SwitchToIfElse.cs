int x = 3, y = 3;

switch(x + 3)
{
    case 6:y = 1;
    break;
    default: y += 1;
    break;
}

Console.WriteLine("the output of the example is y = " + y);

// it inputs y = 1

// Switch to if else statement
if ((x + 3) == 6)
{
    y = 1;
    Console.WriteLine("the output is y = " + y);
}
else
{
    y += 1;
    Console.WriteLine("the output is y = " + y);
}