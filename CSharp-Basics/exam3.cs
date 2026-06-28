int[] numbers = {12, 45, 7, 89, 23, 56, 3, 78, 34, 67};
int largest = 0;
foreach (int i in numbers) {
    if (largest < i) largest = i;
}
Console.WriteLine(largest);