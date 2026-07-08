#include<stdio.h>
void main()
{
    int row, space, n, column, column_2;
    for (row = 1 ; row <= 5 ; row++) {
        n = 5;
        for(space = 1; space<=(n-row) ; space++) {
            printf("  ");
        }
        for(column = 1 ; column<=row ; column++) {
            printf("%d ",column);
        }
        for(column_2 = (row - 1); column_2>=1 ; column_2--) {
            printf("%d ",column_2);
        }
        printf("\n");
    }
}