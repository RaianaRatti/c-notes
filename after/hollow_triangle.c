#include<stdio.h>
void main()
{
    int row, column, rows, space, before_space, increment = 0, last;

    //Asking for number of rows
    printf("Enter number of desired rows: ");
    scanf("%d",&rows);

    printf("\n");

//TOP DOT (OUT OF LOOP)
    //Printing spaces before top dot
    for(before_space = 1 ; before_space < rows ; before_space++) {
            printf(" ");
        }
    //Printing top dot
    printf("%c",'*');

//BOTTOM DOTS
    for(row = 0 ; row < (rows - 2) ; row++) {
        printf("\n");

        //Printing spaces before the first dot of the row begins
        for(before_space = 2 ; before_space < (rows - row) ; before_space++) {
            //normally the before_space here would be 0 but we started the first column out of the loop
            printf(" ");
        }

        //Printing first dot
        printf("%c",'*');

        //Printing spaces after first dot of the row has begun
        for(space = 0 ; space <= row + increment ; space++) {
            printf(" ");
        }

        //Printing last dot of the row
        printf("%c",'*');

        //Increment to increase spaces between dot
        increment++;
    }

    //Printing bottom of the triangle
    printf("\n");
    for(last = 0 ; last < rows ; last++) {
        printf("%c ",'*');
    }
    printf("\n\n");
}