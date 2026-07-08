#include<stdio.h>
void main()
{
    //array initialisation
    int marks[5] = {1,2,3,4,5}; //this assigns these 5 element values with an index value
    printf("%d",marks[2]);

    //to assign a value to every element of an array without listing out every element's value as above
    int marks[50];
    int index_value;
    for (index_value = 0 ; index_value < 50 ; index_value++) {
        printf("Enter value of element for index value %d: ",index_value);
        scanf("%d",&marks[index_value]);
    }
}