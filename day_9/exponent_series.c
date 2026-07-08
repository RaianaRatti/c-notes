#include<stdio.h>
#include<math.h>
void main()
//WAP to sum the series SUM = X^1 + X^2 + X^3...
{
    int x, counter = 1, sum = 0, n, c;
    printf("Enter value of the base: ");
    scanf("%d",&x);
    printf("Enter number of desired terms in the series: ");
    scanf("%d",&n);
    for( ; counter<=n ; counter++) {
        c = pow(x,counter);
        sum = sum + c;
        printf("%d \n",sum);
    }
}
