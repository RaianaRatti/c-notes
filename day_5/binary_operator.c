// we want to check if a number is odd or even using binary operators --- &, |, ^, ~, >>, <<
#include<stdio.h>
void main()
{
    int i,r,num;
    printf("Input a number:");
    scanf("%d",&num);
    r = num & 1; /*computer is adding binary form of number and 1 (which has binary form 000001) 
    -- if r will have 1 in 2^1, the number must have had 1 in place value thus it must have been odd */

    if(r==1) { //here by saying r==1 we're only referring to r's 2^1 value
        printf("number is odd");
    }
    else {
        printf("number is even");
    }
}