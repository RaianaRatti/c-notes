#include<stdio.h>
void main()
//WAP to find 6! using for and while statement

//while statement
{
    int a, product = 1,product2 = 1, original_a;
    printf("Enter integer whose factorial is desired: ");
    scanf("%d",&a);
    original_a = a;
    while (a>= 1) {
        product = product * a;
        a = a - 1;
    }
    printf("The value of %d! is: %d", original_a, product);


//for statement
    for ((a=original_a) ; (a>=1) ; (a = (a-1))) {
        product2 = product2 * a;
    }
printf("\nThe value of %d! is: %d", original_a, product2);
}
