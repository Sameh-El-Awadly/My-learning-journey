#include <stdio.h>

int main ()
{
    int n = 0;

    printf("How many numbers do you wanna get the average of? \n");
    scanf("%i", &n);

    int list[n];
    printf("write the numbers you want the average for (separated by spaces): \n");
    for (int i = 0; i < n; i++) {
        scanf("%i", &list[i]);
    }

    int sum = 0;
    for (int i = 0; i < n; i++){
        sum = sum + list[i];
    }
    
    float ave = 0;
    ave = sum/n;
    printf("the average is: %i\n",ave);
}