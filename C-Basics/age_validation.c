#include <stdio.h>

int main ()
{
    int age = 0;
    printf("How old r u? \n");
    scanf("%i", &age);

    if (age < 21){
        printf("Invalid, too young\n");
    } 
    else if (age > 45)
    {
        printf("Invalid, too old\n");
    }else { printf("Valid\n"); }
    
}