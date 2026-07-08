#include<stdio.h>
void main()
{
    int a, b, c, equal, greatest, middle, least;
    printf("enter three integer values:");
    scanf("%d %d %d",&a,&b,&c);
    printf("a=%d, b=%d, c=%d\n",a,b,c);
    
   ((a>b)&&(a>c)) ? (greatest = a, printf("a is the greatest\n")) : (greatest != a);
   ((b>a)&&(b>c)) ? (greatest = b, printf("b is the greatest\n")) : (greatest != b);
   ((c>a)&&(c>b)) ? (greatest = c, printf("c is the greatest\n")) : (greatest != c);
   ((a<b)&&(a<c)) ? (least = a, printf("a is the least\n")) : (least != a);
   ((b<a)&&(b<c)) ? (least = b, printf("b is the least\n")) : (least != b);
   ((c<a)&&(c<b)) ? (least = c, printf("c is the least\n")) : (least != c);
   ((greatest != a) && (least != a)) ? (middle = a, printf("a is the middle\n")) : (equal = equal);
   ((greatest != b) && (least != b)) ? (middle = b, printf("b is the middle\n")) : (equal = equal);
   ((greatest != c) && (least != c)) ? (middle = c, printf("c is the middle\n")) : (equal = equal);
   ((greatest != a) && (greatest != b) && (greatest != c)) ? (greatest = middle) : (equal = equal);
   ((least != a) && (least != b) && (least != c)) ? (least = middle) : (equal = equal);
}