#include<stdio.h>
void main()
{
    int row = 1, column = 1, space = 1;
    for(row = 1 ; row <= 5 ; row++) {
        for (space = 0 ; space <= (5 - row) ; space++) {
            printf(" ");
        }
        for(column = 1 ; column <= row ; column++) {
            printf("%d ",row);
        }
        printf("\n");
    }
}