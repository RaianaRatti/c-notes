#include<stdio.h>
void main()
{
    int row, space, n, column, column_2, space_2;
    printf("Enter middle value: ");
    scanf("%d",&n);
    for (row = 1 ; row <= n ; row++) {
        for(space = 1; space<=(n-row) ; space++) {
            printf("  ");
        }
        for(column = 1 ; column<=row ; column++) {
            printf("%d ",column);
        }
        for(column_2 = (row-1); column_2>=1 ; column_2--) {
            printf("%d ",column_2);
        }
        printf("\n");
    }
        for (row = (n+1) ; row <= (2*n - 1) ; row++) {
            for(space_2 = 1; space_2 <= (row - n) ; space_2++) {
            printf("  ");
        }
        for (column = 1 ; column<=((2*n)-row) ; column++) {
            printf("%d ",column);
        }
        for (column_2 = ((2*n - 1)-row) ; column_2>=1 ; column_2--) {
            printf("%d ",column_2);
        }
        printf("\n");
    }
}