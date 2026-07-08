#include<stdio.h>
#include<string.h>
void main()
{
    //WAP to find the length of a string
    char name[30];
    int length, i=0 ;
    printf("Enter a string: ");
    gets(name);


    // Using strlen function
    length= strlen(name);
    printf("\nThe number of characters in the string are: %d", length);


    //Without using strlen function
    while(name[i]!='\0')
    {
        i++;
    }
    length = i;
    printf("\nThe number of characters in the string are: %d", length);

}