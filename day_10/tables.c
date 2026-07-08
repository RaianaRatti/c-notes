#include<stdio.h>
void main()
{
    int start, multiplicant, product;
    for(start = 1 ; start <= 10 ; start++) {
        printf("\n");
        for (multiplicant = 1 ; multiplicant <= 10 ; multiplicant++) {
            product = start * multiplicant;
            printf("%d\t",product);
        }
    }
}