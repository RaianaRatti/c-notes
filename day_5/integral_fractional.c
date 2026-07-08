#include<stdio.h>
#include<ctype.h>
int main()
{
    float a;
    int b;
    printf("enter a decimal: ");
    scanf("%f",&a);
    b = (int)a;
    printf("\n The integral value of given decimal is: %d",b);
    float c = a - b;
    printf("\n The fractional value of given decimal is: %f",c);
    return 0;
}