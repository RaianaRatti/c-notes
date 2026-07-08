/*  Count the number of vowels in a string using C */
#include <stdio.h>
#include <math.h>
#include <string.h>
void main()
{
    int count = 0, vowels = 0;
    char string[100], c;
    printf("Enter a string in which you want to find number of vowels: ");
    gets(string);
    while(string[count] != '\0') 
    {
          c = string[count];
          if(c == 'a' || c == 'A' || c == 'e' || c == 'E' || c == 'i' || c == 'I' || c == 'o' || c == 'O' || c == 'u' || c == 'U') {
          vowels++;
     }
     count++;
   }
   printf("\n");
   printf("number of vowels in the given string are: %d \n", vowels);
}