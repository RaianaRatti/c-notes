#include<stdio.h>
void main()
{
    //WAP to arrange an array of 10 numbers in ascending order
    int a[100];
    int n, i, j, temporary; 
    printf("Enter number of elements: ");
    scanf("%d",&n);
    printf("Enter value of the elements: ");
    for (i = 0 ; i < n ; i++) { //entering value of each element
        scanf("%d",&a[i]);
    }
    for (i = 1 ; i < n ; i++) { //pass number
        for (j = 0 ; j < (n - i) ; j++) { 
            if(a[j] > a[j+1]) { //switching number if one in front is greater
                temporary = a[j];
                a[j] = a[j+1];
                a[j+1] = temporary;
            }
        }
    }
    printf("\nThe sorted order of the list is: ");
    for(i = 0 ; i < n ; i++) { //printing the ordered list
        printf("\n%d",a[i]);
    }
}