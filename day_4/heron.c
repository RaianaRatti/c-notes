#include<stdio.h>
#include<math.h>
void main()
{
    int a,b,c,s;
    float area;
    printf("Enter value of 3 sides of a triangle:");
    scanf("\n %d %d %d", &a,&b,&c);
    s = ((a+b+c)/2);
    area = (sqrt(s*(s-a)*(s-b)*(s-c)));
    printf("The area of the triangle is: %f", area);
}