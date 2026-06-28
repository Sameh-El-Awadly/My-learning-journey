#include <stdio.h>

int main ()
{
    int secs  = 0;
    int days  = 0;
    int hours = 0;
    int mins  = 0;

    while (1){
        printf("How many seconds do you wanna convert to days ,hours ,minutes and seconds? \n");
        if (scanf("%i", &secs) == 1 && secs >= 0) {
            break;
        }
        while (getchar() != '\n');
        printf("Please enter a valid number\n");
    }

    days  = secs / 86400;
    secs  = secs - (days*86400);

    hours = secs / 3600;
    secs  = secs - (hours*3600);

    mins  = secs / 60;
    secs  = secs - (mins*60);

    printf("those are %i days %i hours %i minutes %i seconds\n",days ,hours ,mins ,secs);
}