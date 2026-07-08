#include<stdio.h>
void main()
{
    int x, y, rows = 5, row, space, increment = (0-1); 
    //increment is -1 because increment is increasing by 2 even though we need an odd number of spaces
    printf("\n");
    for (row = 0 ; row <= rows ; row++) {
        for (x = (1+64) ; x <= ((rows - row + 1)+64) ; x++) {
            if (x<=(5+64))
            printf("%c ",x);
            else
            printf("");
        }
        for (x = (6+64) ; x>=(1+64) ; x--) {
            if ((x>=(1+64)) && (x<=((rows-row+1)+64)))
            printf("%c ",x);
            else {
                for ( ; space < increment ; space++) {
                    printf("  ");
                }
            }
        }
        printf("\n");
        space = 0;
        increment = increment + 2;
    }
    printf("\n");
}