#include<stdio.h>
void main()
//WAP to create the fibonacci sequence using arrays
{
    long int a[100];
    long int i, n;
    printf("Enter number of desired terms in the sequence: ");
    scanf("%d",&n);
    a[0] = 0;
    a[1] = 1;
    for(i = 2 ; i<=n ; i++) {
        a[i] = a[i-1] + a[i-2];
    }
    for(i = 0 ; i<n ; i++) {
        printf("\n%d",a[i]);
    }
}