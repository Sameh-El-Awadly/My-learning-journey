#include <stdio.h>

int main ()
{
    int n = 0;

    printf("How many numbers do you want to get the sum of? \n");
    scanf("%i", &n);

    int list[n];
    printf("Enter the numbers you want to get the sum of (separated by spaces): \n");
    for (int i = 0; i < n; i++) {
        scanf("%i", &list[i]);
    }

    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum = sum + list[i];
    }
    printf("the sum is: %i\n", sum);
}