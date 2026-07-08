#include<stdio.h>
void main()
{
    int x,y,w,z,a,b;
    x = 15;
    y = 16;
    y = x++; //the value is transferred to y before it is incremented - post increment
    printf("%d %d", x, y);
    w = 1;
    z = 2;
    z = ++w; //the value is incremented before it is transferred to z - pre increment
    printf("\n %d %d", w, z);
    a = 2;
    b = 3;
    a = b--;
    printf("\n %d %d",a,b);
}