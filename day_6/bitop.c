#include<stdio.h>
int main()
{

    unsigned int number = 0b101010;
    
    int bitPosition = 1;

    int bitStatus = (number >> bitPosition) & 0b1001; //here it is only adding LSB of both

    printf("Bit at position %d is %s \n",bitPosition, bitStatus ? "1" : "0");
}