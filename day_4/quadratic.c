#include<stdio.h>
#include<math.h>
int main()
{
    int a,b,c;
    float x,y;
    printf("Add values for a, b, c in General Quadratic Equation:");
    scanf("%d %d %d", &a,&b,&c);
    printf("\n a=%d, b=%d, c=%d", a,b,c);
    x = ((-1*b) + sqrt((b*b)-(4*a*c)))/(2*a);
    y = ((-1*b) - sqrt((b*b)-(4*a*c)))/(2*a);
    printf("\n The two zeroes of the polynomial are: %.2f %.2f", x,y);
    return 0;
}