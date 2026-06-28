#include <stdio.h>

int main ()
{
    int n = 0;
    int result = 1;

    printf("what is the number u need the factorial for? \n");
    scanf("%i", &n);

    if (n < 0)
    {
        printf("Factorial is not defined for negative numbers.\n");
        return 1;
    }

    for (int i = 1; i <= n; i++)
    {
        result = result * i;
    }
    printf("the result is: %i\n",result);
}