#include<stdio.h>
void main()
{
    int a, b, c, X, Y, Z, greatest, least, middle, equal;
    printf("Enter side lengths of triangle: ");
    scanf("%d %d %d", &a, &b, &c);
   ((a>b)&&(a>c)) ? (greatest = a) : (greatest != a);
   ((b>a)&&(b>c)) ? (greatest = b) : (greatest != b);
   ((c>a)&&(c>b)) ? (greatest = c) : (greatest != c);
   ((a<b)&&(a<c)) ? (least = a) : (least != a);
   ((b<a)&&(b<c)) ? (least = b) : (least != b);
   ((c<a)&&(c<b)) ? (least = c) : (least != c);
   ((greatest != a) && (least != a)) ? (middle = a) : (equal = equal);
   ((greatest != b) && (least != b)) ? (middle = b) : (equal = equal);
   ((greatest != c) && (least != c)) ? (middle = c) : (equal = equal);
   ((greatest != a) && (greatest != b) && (greatest != c)) ? (greatest = middle) : (equal = equal);
   ((least != a) && (least != b) && (least != c)) ? (least = middle) : (equal = equal);
   X = greatest;
   Y = middle;
   Z = least;
    if (X >= (Y+Z)) {
    printf("Not a real triangle");
    }
    else {
        if ((X==Y) && (Y==Z)) {
            printf("Equilateral traingle");
        }
        else {
            if ((X==Y) || (Y==Z) || (Z==X)) {
            printf("Isosceles triangle");
        }
            else {
                printf("Scalene triangle");
            }
            }
    }
    if ((X*X)==(Y*Y)+(Z*Z)) {
        printf("\nRight triangle");
    }
    if ((X*X)>(Y*Y)+(Z*Z)) {
        printf("\nObtuse triangle");
    }
    if ((X*X)<(Y*Y)+(Z*Z)) {
        printf("\nAcute triangle");
    }
}