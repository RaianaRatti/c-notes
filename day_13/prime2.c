#include<stdio.h>
void main()
{
    int n,m=2,a,counter=2;
    printf("Enter the value of n: ");
    scanf("%d",&n);
    while(n>m) {
        a = n%m;
        if (a!=0) {
            counter++;
            m++;
        }
        else {
            break;
        }
    }
    if(counter==n) {
        printf("It is a prime number");
    }
    else {
        printf("It is not a prime number");
    }
}

