Random rng = new Random();

int MonthN = rng.Next(1,13);

string[] months ={"January", "February", "March", "April", "May", "June", "July", "August", "September", "October", "November", "December"};

Console.WriteLine($"Random number: {MonthN}");
Console.WriteLine($"Month name: {months[MonthN - 1]}");