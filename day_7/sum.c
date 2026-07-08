#include<stdio.h>
void main()
{
    //WAP which accepts any number and displays the sum of its digits until one digit
    int number, remainder, left_over;
    int sum = 0;
    printf("Enter an integer: ");
    scanf("%d",&number);
    while ((number > 0) || (sum > 9)) {
        remainder = number%10;
        left_over = number/10;
        sum = sum + remainder;
        number = left_over;
        if ((number == 0) && (sum > 9)) {
            number = sum;
            sum = 0;
        }
        }
    printf("The sum is: %d", sum);
}