#include<stdio.h>
void main()
{
    int i = 0, uppercase_letter;
    char name[30];
    printf("Enter your name: ");
    gets(name);

    //Without using function
    while(name[i] != '\0') {
        uppercase_letter = (int)name[i] - 32;
        printf("%c",uppercase_letter);
        i++;
    }
}