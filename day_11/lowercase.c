#include<stdio.h>
void main()
{
    int i = 0, uppercase_letter;
    char word[30];
    printf("Enter the desired word in capital: ");
    gets(word);

    //Without using function
    while(word[i] != '\0') {
        uppercase_letter = (int)word[i] + 32;
        printf("%c",uppercase_letter);
        i++;
    }
}