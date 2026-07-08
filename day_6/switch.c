#include<stdio.h>
void main()
{
    int a,b;
    printf("enter value of a and b: ");
    scanf("\n %d %d",&a,&b);
    a = a * b;
    b = a / b;
    a = a / b;
    printf("The value of a = %d \nThe value of b = %d",a,b);
}