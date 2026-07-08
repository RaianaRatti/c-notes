#include<stdio.h>
void main()
{
    int row, column, i, j, matrix[10][10], sum = 0;
    printf("Enter order of the matrix: ");
    scanf("%d %d", &row, &column);

    //Obtaining values of the matrix
    printf("Enter values of the matrix: ");
    for(i = 0 ; i < row ; i++) {
        for (j = 0 ; j < column ; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    //Displaying the matrix
    for(i = 0 ; i < row ; i++) {
        printf("\n");
        for (j = 0 ; j < column ; j++) {
            printf("%d\t", matrix[i][j]);
        }
    }

    if (row == column) {
        for(i = 0 ; i < row ; i++) {
            for (j = 0 ; j < column ; j++) {
                if (i > j) {
                    sum = sum + matrix[i][j];
                }
            }
        }
        if (sum == 0) {
            printf("\nIt is an upper trinagular matrix");
        }
        else {
            printf("\nIt is not an upper triangular matrix");
        }
    }
    else {
        printf("\nIt is not a square matrix, thus, it cannot be an upper triangular matrix either");
    }
    printf("%d",matrix[1][2]);
}