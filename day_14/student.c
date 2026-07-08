#include<stdio.h>
void main()
{
    struct student {
        int id;
        char name[10];
        float marks;
        char address[20];
        int class;
    } newstudent, newstudent2; //another way to make a variable for the structure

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

    printf("\nEnter student2 information");
    printf("\nEnter student2 id: ");
    scanf("\n%d",&newstudent2.id);
    printf("\nEnter student2 name: ");
    scanf("\n%s",&newstudent2.name);
    printf("\nEnter student2 marks: ");
    scanf("\n%f",&newstudent2.marks);
    printf("\nEnter student2 address: ");
    scanf("\n%s",&newstudent2.address);
    printf("\nEnter student2 class: ");
    scanf("\n%d",&newstudent2.class);

    printf("\n%d \n%s \n%.2f \n%d", 
    newstudent.id, newstudent.name, newstudent.marks, newstudent.class);
    printf("\n%d \n%s \n%.2f \n%d", 
    newstudent2.id, newstudent2.name, newstudent2.marks, newstudent2.class);
}