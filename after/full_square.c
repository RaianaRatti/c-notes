#include<stdio.h>
void main()
{
    int rows, columns, row, column, space;
    printf("Enter number of rows (until middle) desired: ");
    scanf("%d",&rows);
    columns = rows;
    //Creating upper half of triangle
    for(row = rows ; row > 1 ; row--) {
        printf("\n");
        //Left side
        for(column = 1 ; (column <= row && column < rows) ; column++) {
            printf("%c ",'*');
        }
        for(space = 0 ; space < (rows - row) ; space++) {
            printf("  ");
        }
        //Right side
        for(space = 0 ; space < (rows - row - 1) ; space++) {
            printf("  ");
        }
        for(column = 1 ; column <= row ; column++) {
            printf("%c ",'*');
        }
    }
    //Creating lower half of triangle
    for(row = 1 ; row <= rows ; row++) {
        printf("\n");
        //Left side
        for(column = 1 ; (column <= row && column < rows) ; column++) {
            printf("%c ",'*');
        }
        for(space = 0 ; space < (rows - row) ; space++) {
            printf("  ");
        }
        //Right side
        for(space = 0 ; space < (rows - row - 1) ; space++) {
            printf("  ");
        }
        for(column = 1 ; column <= row ; column++) {
            printf("%c ",'*');
        }
    }
}