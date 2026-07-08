#include<stdio.h>
#include<math.h>
void main()
{
    int denominator = 1, n;
    float answer, sum = 0, c, d; /*cannot use c and d's direct value in line 12
    because it does not take them as floats*/
    printf("Enter value of n: ");
    scanf("%d",&n);
    for (denominator = 1 ; denominator<=n ; denominator++) {
        d = (denominator*denominator);
        c = (6/d);
        sum = sum + c;
    }
    answer = sqrt(sum);
    printf("The value of pi at accuracy of %d is %f: ",n,answer);
}