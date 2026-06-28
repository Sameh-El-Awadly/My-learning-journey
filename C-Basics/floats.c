#include <stdio.h>

int main ()
{
    float x = 5.6231e-5;

    // Get a pointer to x, but cast it to act like an integer pointer
    unsigned int *p = (unsigned int*)&x;
    unsigned int bits = *p;

    // Loop through all 32 bits from left (Most Significant) to right
    for (int i = 31; i >= 0; i--) {
        printf("%d", (bits >> i) & 1);
        if (i == 31 || i == 23) printf(" "); // Add space to separate Sign, Exponent, Mantissa
    }
    printf("\n");
}