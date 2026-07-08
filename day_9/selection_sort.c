#include<stdio.h>
void main()
{
    //WAP to arrange an array of 10 numbers in ascending order
    int a[100];
    int n, i, j, temporary, position; 
    printf("Enter number of elements: ");
    scanf("%d",&n);
    printf("Enter value of the elements: ");
    for (i = 0 ; i < n ; i++) { //entering value of each element
        scanf("%d",&a[i]);
    }
    for (i = 0 ; i < (n - 1) ; i++) { //pass number
    position = i;
        for (j = i + 1 ; j < n ; j++) { 
            if(a[position] > a[j]) { //if a[i] > a[j]
            //a[j] will eventually become all the numbers in front of a[i] in array due to for statement
                position = j;
            }
        }
        if (position != i) { //if a[i] was > a[j] then this condition will be true because line 18
            temporary = a[i];
            a[i] = a[position];
            a[position] = temporary; //switchign a[j] and a[i]'s values
        }
    }
    printf("\nThe sorted order of the list is: ");
    for(i = 0 ; i < n ; i++) { //printing the ordered list
        printf("\n%d",a[i]);
    }
}