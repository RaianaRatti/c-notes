#include<stdio.h>
void main()
{
    int i, k, j, rows;
    printf("Enter number of rows: ");
    scanf("%d",&rows);
    for(i = 1; i <= rows; i++)
    {
        if (i%2==0) {
                j = 0;
            }
            else {
                j = 1;
            }
        printf("\n");
        for (k = 0; k < i; k++) {
            printf("%d",j);
            if (j==0) {
                j = 1;
            }
            else {
                j = 0;
            }
        }
    }
}

