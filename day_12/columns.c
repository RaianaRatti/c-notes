#include<stdio.h>
void main()
{
    int rows, columns, mat[10][10], i, j, temporary, k;
    //rows and columns in the matrix
    printf("\nEnter order of the matrix: ");
    scanf("%d %d",&rows,&columns);

    //Entering and displaying values of first matrix
    printf("\nEnter the values in the matrix: ");
    for (i = 0 ; i < rows ; i++) {
        for (j = 0 ; j < columns ; j++) {
            scanf("\n%d", &mat[i][j]);
        }
    }
    printf("\nThe values in mat are:");
    for (i = 0 ; i < rows ; i++) {
        printf("\n");
        for (j = 0 ; j < columns ; j++) {
            printf("%d\t",mat[i][j]);
        }
    }
    //Sorting the columns of the matrix
    for (j = 0 ; j < columns; j++) {
        for (i = 0 ; i < rows ; i++) {
            for (k = i + 1 ; k < rows ; ++k) { 
            //k is the next value in the same column
                if (mat[i][j] > mat[k][j]) {
                    temporary = mat[i][j];
                    mat[i][j] = mat[k][j];
                    mat[k][j] = temporary;
            }
            }
        }
    }

    //Displaying the sorted columns of the matrix
    printf("\nThe values in ordered mat are:");
    for (i = 0 ; i < rows ; i++) {
        printf("\n");
        for (j = 0 ; j < columns ; j++) {
            printf("%d\t",mat[i][j]);
        }
    }
}