#include<stdio.h>
void main()
{
    float a = 2.2;
    int sum = (int)a + 1; // we converted the original (double)a to an integer with (int)a --- we cast its data type / changed it
    printf("sum = %d",sum);
}