#include <stdio.h>

int main ()
{
    int n;
    printf ("Enter a number: \n");
    scanf("%i", &n);

    if (n % 2) {
        printf ("The number is odd.\n");
    } else {
        printf ("The number is even.\n");
    }
}