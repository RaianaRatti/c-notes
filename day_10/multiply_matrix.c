#include<stdio.h>
void main()
{
    int mat[10][10], mat2[10][10], product[10][10], rows, columns, i, j, k;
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

    //Multiplying the two matrices
    for (i = 0 ; i < rows ; i++) {
        for (j = 0 ; j < columns ; j++) {
            product[i][j] = 0; //resets the value of what will go in that box
            for (k = 0 ; k < columns ; k++) {
                product[i][j] = product[i][j] + mat[i][k] * mat2[k][j];
            }
        }
    }

    //Displaying multiplied matrix
    printf("\nThe values of product matrix are: ");
    for (i = 0 ; i < rows ; i++) {
        printf("\n");
        for (j = 0; j < columns ; j++) {
            printf("%d\t",product[i][j]);
        }
    }
}