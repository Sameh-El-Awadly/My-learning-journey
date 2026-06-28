#include <stdio.h>

int main ()
{
    int age;
    char license;

    printf ("Enter your age: \n");
    scanf ("%i" , &age);

    printf ("do you have a driver license? (y/n) \n");
    scanf (" %c" , &license);

    if (age >= 21 && license == 'y') {
        printf ("Accepted\n");
    } else 
    {
        printf ("Rejected\n");
    }
}