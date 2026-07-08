#include<stdio.h>
#include<ctype.h>
int main()
{
    char character,character_2;

    /*
    printf("Input a character: ");
    character = getchar();
    printf("\n Your input was: ");
    putchar(character);
    */
    printf("Input a character: ");
    character_2 = getche();
    if (character_2 == 'y' || character_2 == 'Y') { //or you can write if ((character_2 = getchar())=='y') --- combines this line with line 7
        printf("yes");
    }
    else {
        printf("no");
    }
    return 0;
}