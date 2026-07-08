#include<stdio.h>
void main()
{
    int row, space, n, column, column_2, ascii;
    for (row = 1 ; row <= 5 ; row++) {
        n = 5;
        ascii = row + 64;
        for(space = 1; space<=(n-row) ; space++) {
            printf(" ");
        }
        for(column = 65 ; column<=ascii ; column++) {
            printf("%c",column);
        }
        for(column_2 = 63 + row; column_2 > 64 ; column_2--) {
            printf("%c",column_2);
        }
        printf("\n");
    }
}