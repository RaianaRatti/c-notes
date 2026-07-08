#include<stdio.h>
#include<math.h>
void main()
{
    int first, terms, i = 0, ratio, sum = 0;
    printf("Enter first term of series: ");
    scanf("%d",&first);
    printf("Enter number of terms in the series: ");
    scanf("%d",&terms);
    printf("Enter ratio: ");
    scanf("%d",&ratio);
    printf("The gp series is: ");
    while(i < terms) {
        printf("%d  ",first);
        sum = sum + first;
        first = first * ratio;
        i++;
    }
    printf("\nThe sum of the gp series is: %d",sum);
}