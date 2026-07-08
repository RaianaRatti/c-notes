#include<stdio.h>
void main()
{
    //WAP to re-create Pascal's triangle for n number of rows

    //Creating a matrix to take the form of triangle
    int rows, mat[100][100], x, y, row, column, columns, space;
    printf("Enter desired number of rows: ");
    scanf("%d",&rows);
    columns = rows;
    for(y = 0 ; y < rows ; y++) {
        for(x = 0 ; x < columns ; x++) {
            //Telling matrix when to input 1 value
            if(x==0 || x==y) {
                mat[x][y] = 1;
            }
            //Telling matrix when to add two squares before it
            else if (y > x) {
                mat[x][y] = mat[x][y-1] + mat[x-1][y-1];
            }
        }
    }

    //Displaying the triangle
    for(y = 0 ; y < rows ; y++) {
        printf("\n");
        //Adding space in matrix to make it look like triangle
        for(space = (rows - y) ; space > 0 ; space--) {
            printf(" ");
        }

        //Stopping matrix from inputting values after x>y because that will be after end of 1 in triangle
        for(x = 0 ; x<=y ; x++) {
            printf("%d ",mat[x][y]);
        }

    }
    printf("\n");
}