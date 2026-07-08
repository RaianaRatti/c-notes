#include<stdio.h>
void main()
{
    int n, x = 0, y = 0, increment = 0;
    printf("Enter number of lines: ");
    scanf("%d",&n);

    for (y=0 ; y<n ; y++) {
        for (x = 0; x<=y; x++) {
        increment++;
        printf("%d, ",increment);
        }
    printf("\n");
    increment = 0;
    }
}