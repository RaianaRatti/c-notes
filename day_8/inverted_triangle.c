#include<stdio.h>
void main()
{
    int row, column, space, n;
    for (row = 1 ; row <= 5 ; row++) {
        n = 5;
        for(space = 1 ; space<=(n-row) ; space++) {
            printf(" ");
        }
        for(column = 1 ; column<=row ; column++) {
            printf("%d",column);
        }
        printf("\n");
    }
}