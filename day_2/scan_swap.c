#include<stdio.h>
void main()
{
    int a,b,c; //c is temporary variable to store value
    printf("enter the two numebrs for a and b respectively \n");
    scanf("%d %d",&a,&b);
    printf("Before swap: a=%d, b=%d \n", a,b);
    c=a;
    a=b;
    b=c;
    printf("After swap: a=%d, b=%d", a,b);
}