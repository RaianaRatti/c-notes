#include<stdio.h>
void main()
{
    int number, i = 0;
    printf("Enter a number to begin with: ");
    scanf("%d",&number);
    while (number != 1) {
        i = i + 1; //tells number of times the programme has repeated
        if (number%2==0) { //even / even = even or odd
            number = number/2;
            printf("\n%d",number);
        }
        else {
            number = (3*number) + 1; //(odd * odd) + 1 = even
            printf("\n%d",number);
        }
    }
    printf("\nThe conjecture is over");
    printf("\nThe number of loops it took was: %d",i);
}