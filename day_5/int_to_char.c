#include<stdio.h>
void main()
{
    int a;
    printf("enter integer value: ");
    scanf("%d",&a);
    char b = (char)a;
    printf("the character value of given integer is: %c",b);
}