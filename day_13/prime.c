#include<stdio.h>
int counter = 0, i = 2, counter2 = 0;
int prime(int n, int m);
int prime_finder(int a);
void main()
{
    int N, M;
    printf("Enter two numbers (N < M): ");
    scanf("%d %d",&N,&M);
    printf("\nThe number of prime numbers between %d and %d (exclusive) is: %d \n", N, M, prime(N + 1, M));

    counter = 0, counter2 = 0, i = 2; //restarting values for line 14
    
    printf("\nThe number of prime numbers between %d and %d (inclusive) is: %d \n\n",N, M, prime(N, M + 1));
}

//Adds value to counter if number was prime
int prime(int n, int m)
{
    while (n < m) {
        prime_finder(n);
        if (counter2 == n - 2) {
            counter++;
        }
        n++;
    }
    return counter;
}

//Finds out if number was prime
int prime_finder(int a) 
{
    for (i = 2, counter2 = 0 ; i < a ; ) {
        if (a%i != 0) {
            i++;
            counter2++;
        }
        else {
            i++;
        }
    }
}