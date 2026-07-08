#include<stdio.h>
#include<ctype.h>
void main()
{
    int x,y,result,result_2,result_3,result_4,result_5,result_6;
    x = 0b11010010;
    y = 0b00011111;
    printf("%d %d",x,y);
    result = x & y; //adds x and y in bit format using and function
    printf("\n %d",result);
    result_2 = x | y; //adds x and y in bit format using inclusive or function
    printf("\n %d",result_2);
    result_3 = x ^ y; //adds x and y in bit format using exclusive or function
    printf("\n %d",result_3);
    result_4 = ~x; //reverses bit format of x
    printf("\n %d",result_4);
    result_5 = y<<1; // left shift operator -- moves all bits in y one space to the left --- basically works as multiplying by 2
    printf("\n %d",result_5);
}