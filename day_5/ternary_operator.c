#include<stdio.h>
void main()
{
    // expression1 ? expression2 : expression3 -- if 1 is true, 2 will be evaluated, otherwise 3 will be evaluated
    int number;
    printf("Enter a number: ");
    scanf("%d",&number);
    (number%2==0) ? printf("Number is even") : printf("Number is odd");
}