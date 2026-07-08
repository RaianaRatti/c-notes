#include<stdio.h>
int main()
{
    int a,b;
    int op;
    printf("1. Addition \n2. Subtraction \n3. Multiplication \n4. Division \n5. Remainder \n");
    printf("Enter two integers and the index number of given arithmetic operations:");
    scanf("%d %d %d",&a,&b,&op);
    switch(op) {
        case 1: 
        printf("Sum of %d and %d is: %d",a,b,(a+b));
        break;
        case 2:
        printf("Difference of %d and %d is: %d",a,b,(a-b));
        break;
        case 3:
        printf("Product of %d and %d is: %d",a,b,(a*b));
        break;
        case 4:
        printf("Quotient of %d and %d is: %d",a,b,(a/b));
        break;
        case 5:
        printf("Remainder of %d and %d is: %d",a,b,(a%b));
        break;
    }
return 0;

}