#include<stdio.h>
#include<ctype.h>
#include<math.h>
void main()
{
    printf(" ___________________________________________________ \n");
    printf("|    Character    |    ASCII    |    Type           | \n");
    printf("|_________________|_____________|___________________| \n");

    for (int i = 32; i < 256; i = i+1)
    {
        if(iscntrl(i))
            printf("|        %3c       |    %3d      |", i, i);
        else
            printf("|       %3c       |    %3d      |", i, i);
        if(isalpha(i))
            printf("    Alphabet       |\n");
        else if(isdigit(i))
            printf("    Digit          |\n");
        else if(ispunct(i))
            printf("    Punctuation    |\n");
        else if(isspace(i))
            printf("    Space          |\n");
        else if (iscntrl(i))
            printf("    Control        |\n");
        else
            printf("                   |\n");
    }
    printf("|_________________|_____________|___________________| \n");
}