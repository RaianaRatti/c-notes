#include<stdio.h>
int fibonacci(int i, int j);
int main() {
    int n, counter = 0, a = 0, b = 1;
    printf("enter number of desired elements: ");
    scanf("%d",&n);
    printf("the fibonacci sequence is: %d %d", a, b);
    while (counter <= n) {
        int c = fibonacci(a,b);
        printf(" \n %d ",c);
        counter++;
        a = b;
        b = c;
    }
    return 0;
}
int fibonacci(int i, int j) {
    return i + j;
}
