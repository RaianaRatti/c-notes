//WAP to convert a binary number into a decimal number
#include<stdio.h>
#include<math.h>
void main()
{
    int number, i, sum = 0, power, I, original_number, exp = 0, terms, m = 1;
    printf("Enter a binary number: ");
    scanf("%d",&number);
    original_number = number;

    //Finding number of digits in the inputted value
    for(terms = 0 ; number != 0 ; terms++) {
        number = number/10;
    }

    number = original_number;
    //Finding the binary number (Resetting the number to what it was)
    for( ; terms > 0 ; terms--) {
        i = terms;
        for( ; i>0 ; --i) {
            //To find the power
            for(power = 1, I = i ; I > 0 ; I--) {
                power = power*10;
            }
            //Obtaining a certain digit in the input number
            number = number%power;
        }
        //Multiplying the obtained digit exponent of two
        sum = sum + number*pow(2,exp);
        exp++;
        /*m is a variable to divide the number by 10 the first time then 100 then 1000 in the for loop
        since we are converting the number into the original number every time*/
        number = original_number;
        number = number/pow(10,m);
        m++;
    }
    printf("The number is: %d",sum);
}