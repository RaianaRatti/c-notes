#include<stdio.h>
void main()
{
    int a, b, c, d;
    printf("Enter two integars: ");
    scanf("%d %d", &a,&b);
    c=a+b;
    d=a*b;
    printf("The sum of the numbers is %d \n",c);
    printf("The product of the numbers is %d",d);
}