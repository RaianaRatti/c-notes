#include<stdio.h>
void main()
//WAP to find the largest value in an array and it's index in the array
{
    int largest, index, position, n;
    printf("Enter number of desired elements in the array: ");
    scanf("%d",&n);
    int a[n];
    printf("Enter the value of each element of the array: ");
    for(index = 0 ; index < n ; index++) {
        scanf("%d",&a[index]);
    }
    largest = a[0];
    position = 0;
    for (index = 1 ; index < n ; index++) {
        if (a[index] > largest) {
            largest = a[index];
            position = index;
        }
    }
    printf("The largest value in the array is %d and it's position is %d: ",largest,position);
}