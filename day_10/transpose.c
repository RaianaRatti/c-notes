#include<stdio.h>
void main()
{
    int mat[10][10], transpose[10][10];
    int rows, columns, i, j, trace = 0, norm = 0;
    printf("Enter the order of a matrix:");
    scanf("%d %d", &rows, &columns);

    //Entering and displaying values of the matrix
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

    //transposing mat
    for (i = 0 ; i < columns ; i++) {
        for (j = 0 ; j < rows ; j++) {
            transpose[i][j] = mat[j][i];
        }
    }

    //displaying transposed matrix
    printf("\nThe values in transposed mat are:");
    for (i = 0 ; i < columns ; i++) {
        printf("\n");
        for (j = 0 ; j < rows ; j++) {
            printf("%d\t",transpose[i][j]);
        }
    }
}