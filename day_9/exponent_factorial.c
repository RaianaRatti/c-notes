#include<stdio.h>
#include<math.h>
void main()
{
    //WAP to find the value of 1 + (x^1)/(1!) + (x^2)/(2!) + (x^3)/3!... (x^n)/n!
    int x, n, term, exp, increment = 1;
    float sum = 1, numerator, denominator;
    printf("Enter value of x: ");
    scanf("%d",&x);
    printf("Enter number of terms: ");
    scanf("%d",&n);
    for (term = 1 ; term < n ; term++) {
        for (exp = 1 ; exp <= term ; exp++) {
            numerator = pow(x,exp);
        }
        for (increment = 1, denominator = 1; increment < exp ; increment++) {
            denominator = denominator * (exp - increment);
        }
        sum = sum + (numerator/denominator);
    }
    printf("The sum is: %.2f", sum);
}