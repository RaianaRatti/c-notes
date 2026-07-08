//[x - x^3 + x^5 + ......]
#include<stdio.h>
#include<math.h>
void main()
{
    int x, exp = 1, terms, i, sum = 0;
    printf("Enter the value of x: ");
    scanf("%d",&x);
    printf("Enter the number of desired terms: ");
    scanf("%d",&terms);
    for(i = 1 ; i <= terms ; i++) {
        if (i%2==0) {
            sum = sum - pow(x,exp);
            exp = exp + 2;
        }
        else {
            sum = sum + pow(x,exp);
            exp = exp + 2;
        }
    }   
    printf("The sum of the series is: %d",sum);
}