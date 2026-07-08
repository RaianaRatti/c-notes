#include<stdio.h>
int rows, columns, rows2, columns2, i = 0, j = 0, mat[10][10], mat2[10][10],product[10][10],k;
int make_matrix(int a, int b);
int check_matrix(int a, int b);
int multiply_matrix(int a, int b);
void main()
{
    make_matrix(i, j);
    check_matrix(columns, rows2);
    for (i = 0 ; i < rows ; i++) {
        for (j = 0 ; j < columns ; j++) {
            printf("\n");
            product[i][j] = 0; //resets the value of what will go in that box
            for (k = 0 ; k < columns2 ; k++) {
                printf("%d\t", multiply_matrix(mat[i][k], mat2[k][j]));
            }
        }
    }
}
int make_matrix(int a, int b) 
{
    printf("Enter order of the matrix: ");
    scanf("%d %d",&rows,&columns);
    printf("Enter order of the second matrix: ");
    scanf("%d %d",&rows2, &columns2);
    printf("Enter the values in the first matrix:");
    for (i = 0 ; i < rows ; i++) {
        for (j = 0 ; j < columns ; j++) {
            scanf("%d",&mat[i][j]);
        }
    }
    printf("The values in the matrix are: ");
    for (i = 0 ; i < rows ; i++) {
        printf("\n");
        for (j = 0 ; j < columns ; j++) {
            printf("%d\t",mat[i][j]);
        }
    }
}
int check_matrix(int a, int b) 
{
    if (a == b) {
        printf("Multiplication of these matrices is possible");
    }
    else {
        printf("Multiplication of these matrices is not possible");
    }
}
int multiply_matrix(int a, int b)
{
    product[i][j] = product[i][j] + a * b;
    return product[i][j];
}