#include<stdio.h>
#include<math.h>
#include<conio.h>
void main()
{
    //WAP to find the value of the series 1/1 + 1/2 + 1/3 + 1/4...
    int terms, counter;
    float sum = 0, c, denominator = 1; //denomintaor must be taken as float because c is float -- line 12
    printf("Enter number of desired terms: ");
    scanf("%d",&terms);
    for(counter = 1 ; counter <= terms ; counter++) {
        c = (1/denominator);
        sum = sum + c;
        denominator++;
    }
    printf("The sum of the series is: %f",sum);
}