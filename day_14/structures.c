#include<stdio.h>
void main()
{
    struct student {
        int id;
        char name[10];
        float marks;
        char address[20];
        int class;
    };

    struct student newstudent; //newstudent is the variable for data type struct student
    printf("\nEnter student information");
    printf("\nEnter student id: ");
    scanf("\n%d",&newstudent.id);
    printf("\nEnter student name: ");
    scanf("\n%s",&newstudent.name);
    printf("\nEnter student marks: ");
    scanf("\n%f",&newstudent.marks);
    printf("\nEnter student address: ");
    scanf("\n%s",&newstudent.address);
    printf("\nEnter student class: ");
    scanf("\n%d",&newstudent.class);

    printf("\n%d \n%s \n%.2f \n%s \n%d", 
    newstudent.id, newstudent.name, newstudent.marks, newstudent.address, newstudent.class);
}