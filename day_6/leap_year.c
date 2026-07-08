#include<stdio.h>
void main()
{
    int year;
    printf("enter a year: ");
    scanf("%d",year);
    (year%4==0) ? printf("It is a leap year") : printf("It is not a leap year");
}