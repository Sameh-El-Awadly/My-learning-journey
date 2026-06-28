#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

int main ()
{
    int n = 0;
    printf("How many numbers do you wanna compare? \n");
    scanf("%i",&n);

    int list[n];
    printf("Enter the numbers you need (separated by spaces) \n");
    for (int i = 0; i < n; i++){
        scanf("%i", &list[i]);
    }

    qsort(list, n, sizeof(int), compare);

    printf("the greatest number is %i\n",list[n-1]);

}