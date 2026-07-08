#include<stdio.h>
void main()
//WAP to print the first n digits of the fibonacci sequence using while loop
{
    int time, n;
    time = 0;
    int a = 1;
    int b = 1;
    int next_number = (a+b);
    printf("Enter number of times to run the sequence: ");
    scanf("%d",&n);
    printf("%d %d ",a,b);
    while (time <= n) {
        printf("%d ",next_number);
        a = b;
        b = next_number;
        next_number = (a+b);
        time = time + 1;
    }
}