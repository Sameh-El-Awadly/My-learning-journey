#include <stdio.h>

int main ()
{
    int n = 0;
    int p = 0;
    int result = 1;

    printf("type the number u need: \n");
    scanf("%i", &n);

    printf("type the power u need for the number: \n");
    scanf("%i", &p);

    for (int i = 0; i < p; i++){
        result = result * n;
    }
    printf("the result is: %i\n", result);
}