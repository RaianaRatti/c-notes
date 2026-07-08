#include<stdio.h>
void main()
{
   int a,b,c;
   a=1;
   b=2;
   printf("Value of a before swap is %d \n", a);
   printf("Value of b before swap is %d \n", b);
   c=a;
   a=b;
   b=c;
   printf("Value of a after swap is %d \n", a);
   printf("Value of b after swap is %d", b);
}