#include<stdio.h>
void main()
{
    //WAP to find the min and max element in an array having n elements
    int n, index, min, max;
    printf("Enter number of elements in the array: ");
    scanf("%d",&n);
    int a[n];
    printf("Enter value of each element of the array: ");
    for (index = 0 ; index < n ; index++) {
        scanf("%d",&a[index]);
    }
    min = a[0];
    max = a[0];
    for (index = 1 ; index < n ; index++) {
        if (a[index] > max) {
            max = a[index];
        }
        if (a[index] < min) {
            min = a[index];
        }
    }
    printf("\nThe min element in the array having %d elements is: %d", n, min);
    printf("\nThe max element in the array having %d elements is: %d", n, max);
}