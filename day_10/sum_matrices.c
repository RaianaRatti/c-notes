#include<stdio.h>
void main()
{
    int mat[10][10];
    int mat2[10][10];
    int mat3[10][10];
    int i, j, rows, columns;

    //rows and columns in the matrix
    printf("Enter order of the matrix: ");
    scanf("%d %d",&rows,&columns);

    //Entering and displaying values of first matrix
    printf("Enter the values in the matrix: ");
    for (i = 0 ; i < rows ; i++) {
        for (j = 0 ; j < columns ; j++) {
            scanf("\n%d", &mat[i][j]);
        }
    }
    printf("The values in mat are:");
    for (i = 0 ; i < rows ; i++) {
        printf("\n");
        for (j = 0 ; j < columns ; j++) {
            printf("%d\t",mat[i][j]);
        }
    }

    //Entering and displaying values of second matrix
    printf("\nEnter the values for the second matrix: ");
    for (i = 0 ; i < rows ; i++) {
        for (j = 0 ; j < columns ; j++) {
            scanf("\n%d", &mat2[i][j]);
        }
    }
    printf("The values in mat2 are:");
    for (i = 0 ; i < rows ; i++) {
        printf("\n");
        for (j = 0 ; j < columns ; j++) {
            printf("%d\t",mat2[i][j]);
        }
    }

    //Multiplying the matrices and displaying the results
    printf("\nThe values of the sum of the matrices are: ");
    for (i = 0 ; i < rows ; i++) {
        printf("\n");
        for (j = 0 ; j < columns ; j++) {
            mat3[i][j] = mat[i][j] + mat2[i][j];
            printf("%d\t", mat3[i][j]);
        }
    }
}