#include <stdio.h>

int main ()
{
    char first_name[15];
    char last_name[15];

    printf("Enter your name: \n");
    scanf("%s", first_name);

    printf("Enter your last name: \n");
    scanf(" %s", last_name);

    printf("Full name: %s %s\n", first_name,last_name);
}