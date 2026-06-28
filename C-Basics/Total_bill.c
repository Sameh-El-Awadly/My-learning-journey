#include <stdio.h>

int main ()
{
    float billval   = 0;
    float servfee   = 0;
    float saletax   = 0;
    float totalbill = 0;

    while (1) {
        printf("How much was your fee? \n");
        if (scanf("%f", &billval) == 1 && billval >= 0) {
            break;
        }
        // Clear invalid input from buffer (consume characters until newline)
        while (getchar() != '\n');
        printf("Please enter a valid number\n");
    }

    // if (billval == (int)billval) {
    //     printf("Input is an integer (whole number).\n");
    // } else {
    //     printf("Input is a float (has decimals).\n");
    // }
    
    servfee = billval / 10 ;

    saletax = (billval + servfee) * 0.16 ;

    totalbill = billval + servfee + saletax;
    
    printf(" Bill value is %f\n Service fee is %f\n Sales tax is %f\n Total bill is %f\n", billval,servfee,saletax,totalbill);
}