#include<stdio.h>
#include<math.h>
int main()
{
    int num = 4;
    float num2[3] = 5.6;
    char num3 = 'c';
    double num4 = 1.678876543;
    auto num5 = 1.566666666; // it defaults to int
    printf("Size of integar is: %d", sizeof(num));
    printf("\n Size of float is: %d", sizeof(num2));
    printf("\n Size of character is: %d", sizeof(num3));
    printf("\n Size of double is: %d", sizeof(num4));
    printf("\n Size of auto is: %d", sizeof(num5));
    return 0;
}