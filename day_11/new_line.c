#include<stdio.h>
void main()
{
    //WAP to read a text, program should stop when the newline character is encountered
    char name[80], ch;
    int i=0;
    puts("Enter a text: ");
    while((ch=getchar())!='\n') //while ch (the character they are inputting) is not \n, continue
    {
        name[i]=ch; //i (the index) of the string will get the inputted value
        i++; //index will keep increasing to put new values in new indexes
    }
    name[i] = '\0'; /* value of the last index of the array will be a null character
    to indicate end of string to compiler */
    puts("The input string was: ");
    puts(name);
}