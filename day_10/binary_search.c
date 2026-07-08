//NOTE: List needs to be given in asecending order
#include<stdio.h>
void main()
{
    //WAP to find a number from an array
    int a[100];
    int n, i, item, beg, mid, end;
    printf("Enter the number of elements: "); //Declaring size of the array
    scanf("%d", &n);
    printf("Enter the value of the elements: ");
    for(i=0;i<n;i++) //Entering value of each element
    {
        scanf("%d",&a[i]);
    }
    printf("Enter the number to be searched: ");
    scanf("%d", &item); //item is the number you wish to find
    beg = 0; //first number in array (index 0)
    end = n-1; //last number in array (index n-1)
    mid=(beg+end)/2; //finding their middle value
    while(beg<=end && item != a[mid]) //loop to find item by bringing a[mid]'s value to item's value
    {
        if(item>a[mid])
        {
            beg=mid+1; //item > a[mid] so it lies ahead of a[mid] so we need to make a[mid]'s index the beginning
            //the rest of the loop is now out of eyesight because it does not contain the item
        }
        else
        {
            end = mid-1; //item < a[mid] so it lies behind a[mid] so we need to make a[mid]'s index the new end
        }
        mid = (beg+end)/2; //find a new middle and do the process again, eventually we will land on the item
    }
    if(a[mid]==item)
    {
        printf("\n%d is found in position %d \n", item,mid+1);
    }
    else
        printf("Item does not exist \n");
}