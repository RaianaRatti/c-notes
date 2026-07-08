#include<stdio.h>
#include<math.h>
void main()
{
    //WAP to find sum of the series 1+11+111+1111+n...
    
    int terms, i, sum = 0, number = 0, exp = 0, c = 1, p = 10, marker;
    printf("Enter number of desired terms: ");
    scanf("%d",&terms);
    for(i = 1 ; i <= terms ; i++) {
        for(c = 1, marker = 0 ; marker < exp ; marker++) {
            c = c*10;
        }
        number = number + c;
        exp = exp + 1;
        sum = sum + number;
    }
    printf("The sum of the series is: %d",sum);
}