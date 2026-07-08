#include<stdio.h>
void main()
{
    int mat[10][10];
    int rows, columns, i, j, trace_1 = 0, trace_2 = 0;
    printf("Enter order of the matrix: ");
    scanf("%d %d", &rows, &columns);

    //Testing if matrix is a square
    if (rows == columns) {

        //Entering values of the matrix
        printf("Enter values of the matrix: ");
        for (i = 0 ; i < rows ; i++) {
            for (j = 0 ; j < columns ; j++) {
                scanf("%d",&mat[i][j]);
            }
        }
    
        //Displaying the matrix
        printf("The values of the matrix are: ");
        for (i = 0 ; i < rows ; i++) {
            printf("\n");
            for (j = 0 ; j < columns ; j++) {
                printf("%d\t",mat[i][j]);
            }
        }

        //Finding both traces of the matrix
        for (i = 0 ; i < rows ; i++) {
            for (j = 0 ; j < columns ; j++) {
                if (i == j) {
                    trace_1 = trace_1 + mat[i][j];
                }
                if (i + j == 2) {
                    trace_2 = trace_2 + mat[i][j];
                }
            }
        }

        //Telling whether sum of traces is equal
        if (trace_1 == trace_2) {
            printf("\nThe sum of the traces is equal");
        }
    }
    else {
        printf("\nThe matrix is not a square- traces cannot be derived");
    }
}