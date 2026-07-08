#include<stdio.h>
void main()
{
    int dividend, divisor, quotient, remainder;
    printf("enter two integers: ");
    scanf("%d %d", &dividend, &divisor);
    quotient = dividend / divisor;
    remainder = (dividend - (divisor * quotient));
    printf("The remainder is: %d", remainder);
}