using System;
Console.WriteLine("Hello, World.");

Console.WriteLine("Enter your age: ");
string agein = Console.ReadLine();
int age = int.Parse(agein);

if (age < 18)
{
    Console.WriteLine("Invalid, You are a too young cub");
}
else
{
    Console.WriteLine("Type your name:");
    string name = Console.ReadLine();
    Console.WriteLine("Hello, "+name+".");
}