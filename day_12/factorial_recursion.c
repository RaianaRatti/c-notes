#include<stdio.h>
int product = 1;
int factorial(int a);
int main()
{
    int a;
    printf("Enter integer whose factorial is to be found: ");
    scanf("%d",&a);
    printf("The factorial of %d is: %d", a, factorial(a));
}
int factorial(int a) 
{
    if (a != 1) {
        product = product * a;
        a = a - 1;
        return factorial(a);
    }
    else {
        return product;
    }
}