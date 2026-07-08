#include<stdio.h>
void main()
{
    int row, space, n, column, column_2, space_2,highest, total_rows;
    printf("Enter highest value in sequence (middle value): ");
    scanf("%d",&highest);
    total_rows = (highest*2)-1;
    n = highest;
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
        for (row = (n + 1); row <= total_rows ; row++) {
            for(space_2 = 1; space_2 <= (row - n) ; space_2++) {
            printf("  ");
        }
        for (column = 1 ; column<=((total_rows + 1) - row) ; column++) {
            printf("%d ",column);
        }
        for (column_2 = (total_rows - row) ; column_2>=1 ; column_2--) {
            printf("%d ",column_2);
        }
        printf("\n");
    }
}