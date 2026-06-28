#include <stdio.h>

int main ()
{
    int n = 0;

    while (1)
    {
        printf("Enter the number (0 to exit): \n");
        if (scanf("%i", &n) != 1)
        {
            printf("Invalid input\n");
            return 1;
        }

        if (n == 0)
        {
            break;
        }

        if (n < 2)
        {
            printf("the number is not prime\n");
            continue;
        }

        int is_prime = 1;
        for (int i = 2; i * i <= n; i++)
        {
            if (n % i == 0)
            {
                is_prime = 0;
                break;
            }
        }

        if (is_prime)
        {
            printf("the number is prime\n");
        }
        else
        {
            printf("the number is not prime\n");
        }
    }
}
