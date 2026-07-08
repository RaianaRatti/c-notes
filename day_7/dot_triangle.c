#include<stdio.h>
void main()
{
    int n, x = 0, y = 0;
    char ch = '*';
    printf("Enter number of lines: ");
    scanf("%d",&n);

    //Using for statement
    for ((y = 0) ; (y<n) ; (y++)) {
    printf("\n");
        for ((x = 0) ; (x<=y) ; (x++)) {
            printf("%c",ch);
        }
    }
    printf("\n");
    y = 0;
    //Using while statement
    while (y<n) {
        for ((x = 0); (x<=y) ; (x++)) {
            printf("%c",ch);
        }
        y++;
        printf("\n");
    }
}