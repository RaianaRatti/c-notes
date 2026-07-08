#include<stdio.h>
void main()
{
    int op,a,b;
    printf("Choose the operation to be carried out:\n1. Addition\n2. Subtraction\n3. Multiplication\n4. Divisoin\n5. Remainder\n");
    printf("Enter index of desired arithmetic operation: ");
    scanf("%d",&op);
    printf("Enter two integers: ");
    scanf("%d %d",&a,&b);
    if (op==1) {
        printf("The sum of %d and %d is: %d",a,b,(a+b));
    }
    if (op==2) {
        printf("The difference of %d and %d is: %d",a,b,(a-b));
    }
    if (op==3) {
        printf("The product of %d and %d is: %d",a,b,(a*b));
    }
    if (op==4) {
        printf("The division of %d and %d is: %d",a,b,(a/b));
    }
    if (op==5) {
        printf("The remainder of division of %d and %d is: %d",a,b,(a%b));
    }
}