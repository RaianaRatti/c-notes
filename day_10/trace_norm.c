#include<stdio.h>
void main()
{
    int mat[10][10];
    int rows, columns, i, j, trace = 0, norm = 0;
    printf("Enter the order of a matrix: ");
    scanf("%d %d", &rows, &columns);

    //Entering and displaying values of the matrix
    printf("Enter the values in the matrix: ");
    for (i = 0 ; i < rows ; i++) {
        for (j = 0 ; j < columns ; j++) {
            scanf("\n%d", &mat[i][j]);
        }
    }
    printf("\n");
    printf("The values in mat are: ");
    for (i = 0 ; i < rows ; i++) {
        printf("\n");
        for (j = 0 ; j < columns ; j++) {
            printf("%d\t",mat[i][j]);
        }
    }

    //Finding trace of the matrix -- sum of elements of main diagonal
    printf("\n");
    for(i = 0 ; i < rows ; i++) {
        for(j = 0 ; j < columns ; j++) {
            if(i==j) {
                trace = trace + mat[i][j];
            }
        }
    }
    printf("\nThe trace of the matrix is: %d",trace);

    //Finding norm of the matrix -- sum of all the elements
    for(i = 0 ; i < rows ; i++) {
        for(j = 0 ; j < columns ; j++) {
            norm = norm + mat[i][j];
        }
    }
    printf("\nThe norm of the matrix is: %d", norm);
}
