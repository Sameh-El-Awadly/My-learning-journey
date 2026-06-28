#include <stdio.h>

int main ()
{
    int n = 0;
    printf("Enter the number that u want to count the sum for the odd numbers till it appear: \n");
    scanf("%i", &n);

    int list[n];

    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        if ((i+1) % 2 == 1) {sum = sum + i + 1;}
    }
    printf("%i\n",sum);
}