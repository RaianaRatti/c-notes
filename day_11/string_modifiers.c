#include<stdio.h>
void main()
{   
    float avg_marks= 95.58;
    printf("Printing without format modifier: ");
    printf("Computer Science");
    printf("\nPrinting with the format specifier: "); //prints to new line
    printf("%25s", "Computer Science"); //specifies number of characters in string
    printf("\nminus sign for left justification: ");
    printf("%-25s", "Computer Science"); //specifies the displayed text will be left aligned

    /*
    The w.d format modifier with the s format conversion character prints the first d 
    elements of a string argument right justified in a field of width w. The remaining
    elements of a string are not output. A preceeding minus sign forces left justification
    */
    printf("\nWith w.d 8.5: ");
    printf("%8.5s", "Computer"); //8 = number of characters that will be in the string
//5 = the number of characters taken from the inputted string (first 5 letters of 'computer') -- rest = spaces
    printf("\nWith -w.d: ");
    printf("%-8.5s", "Computer"); //left aligned
    //Print character % and ' e.g. 75.55%
    printf("Student\'s average marks is=%.2f%%", avg_marks);
    // " \' " means display apostrophe character in "stduent's"
    // %% means display % sign after marks
    //.2f means display first 2 numbers after decimal
}