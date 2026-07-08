#include<stdio.h>
int main()
{
    float price, cost, discount;
    printf("Enter cost of the purchase: ");
    scanf("%f",&price);
    if (price >= 5000) {
        discount = 0.8;
        cost = (price * discount);
    }
    else {
        discount = 1;
        cost = price * discount;
    }
    printf("The cost of the item will be: %.2f",cost);
    return 0;
}