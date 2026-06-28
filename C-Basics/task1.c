#include <stdio.h>

int main ()
{
    int n;
    int x;
    int out = 0;

    printf("Enter the number of the integers in the array: \n");
    scanf("%i", &n);
    int list[n];

    for (int i = 0; i < n; i++){
        printf("Enter the integers in the list:  (one by one)\n");
        scanf(" %i", &list[i]);
    }

    printf("Enter the value of x: \n");
    scanf(" %i", &x);

    for (int i = 0; i < n; i++){
        if (list[i] == x) {
            out ++;
        }
    }
    printf ("the output: %i\n", out);
}