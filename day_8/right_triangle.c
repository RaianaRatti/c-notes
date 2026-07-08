#include<stdio.h>
void main() {
    int row, column = 1, space, n = 5;
    for (row = 0 ; row <= 5 ; row++) {
        for(space = 0 ; space < row ; space++) {
            printf(" ");
        }
        for(column = 1 ; column<=n ; column++) {
            printf("%d",column);
        }
        n--;
        column = 1;
        printf("\n");
    }
}