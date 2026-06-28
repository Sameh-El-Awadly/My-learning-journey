using System;

bool Valid = false;
int n = 0;
Console.Write("How many numbers do you have? \n");
while (!Valid)
{
    try
    {
         n = Convert.ToInt32(Console.ReadLine());
         Valid = true;
    }
    catch
    {
        Console.WriteLine("Invalid input, please try again: ");
    } 
}

Valid = false;

Console.Write("Enter the numbers you want: (one by one)\n");
int[] list = new int[n];

    while(!Valid)
    {
        for (int i = 0; i < n;){
            try {
                list[i] = Convert.ToInt32(Console.ReadLine());
                Valid = true;
                i++;
            }
            catch
            {
                Console.WriteLine("Invalid input, please try again: ");
            }
        }
    }

Valid = false;
int x = 0;
int output = 0;
Console.WriteLine("Enter the value you want to count: ");
while (!Valid) 
{
    try {
        x = Convert.ToInt32(Console.ReadLine());
        Valid = true;
    }
    catch
    {
        Console.WriteLine("Invalid input, please try again: ");
    }
}
for (int i = 0; i < n; i++)
{
    if (x == list[i])
    {
        output++;
    }
}
Console.WriteLine("I found it " + output + " times");