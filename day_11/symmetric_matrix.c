#include<stdio.h>
#include<stdlib.h>
int main()
{
    int matrix[10][10], row, column, i, j, transpose[10][10];
    //Obtaining order of the matrix
    printf("Enter order of the matrix: ");
    scanf("%d %d", &row, &column);

    //Finding out if it is a square matrix or not
    if (row != column) {
        printf("This is not a square matrix, thus it cannot be symmetrical");
    }
    else {
        //Obtaining values of the matrix
        printf("Enter values of the matrix: ");
        for(i = 0 ; i < row ; i++) {
            for (j = 0 ; j < column ; j++) {
                scanf("%d", &matrix[i][j]);
            }
        }

        //Displaying the matrix
        printf("\nThe matrix is: ");
        for(i = 0 ; i < row ; i++) {
            printf("\n");
            for (j = 0 ; j < column ; j++) {
                printf("%d\t", matrix[i][j]);
            }
        }

        //Displaying transpose of the matrix
        printf("\nThe transposed matrix is: ");
        for(i = 0 ; i < column ; i++) {
            printf("\n");
            for (j = 0 ; j < row ; j++) {
                transpose[i][j] = matrix[j][i];
                printf("%d\t", transpose[i][j]);
            }
        }

        //Testing if it's transpose is equal
        for(i = 0 ; i < row ; i++) {
            for(j = 0 ; j < column ; j++) {
                if (transpose[i][j] == matrix[i][j]) {
                    printf("");
                }
                else {
                    printf("\nThe matrix is not symmetrical");
                    exit(0);
                }
            }
        }
        printf("\nThe matrix is symmetrical");
        return 0;
    }
}