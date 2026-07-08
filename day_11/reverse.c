#include<stdio.h>
#include<string.h>
void main()
{
    int length, i;
    char string[30], temporary;
    printf("Enter a string: ");
    scanf("%s",&string);
    length = strlen(string) - 1;
    for(i = 0; i < (length + 1)/2 ; i++) {
        temporary = string[i];
        string[i] = string[length - i];
        string[length - i] = temporary;
    }
    printf("The reversed string is %s",string);
}