#include <stdio.h>

int main ()
{
    float mark;

    printf("What is your mark: \n");
    scanf("%f", &mark);

    if (mark >= 50){
        printf("you passed\n");
    } else {
        printf("you faild\n");
    }
}