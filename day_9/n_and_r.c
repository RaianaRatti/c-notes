#include<stdio.h>
void main()
{
    //WAP to find c where c = (N!)/((N-R)!R!)
    int N, R, N_factorial = 1, increment, b_factorial = 1, R_factorial = 1, answer;
    printf("Enter a value for N: ");
    scanf("%d", &N);
    printf("Enter a value for R: ");
    scanf("%d",&R);
    //Finding the value of N!
    for (increment = 0 ; increment < N ; increment++) {
        N_factorial = N_factorial * (N - increment);
    }
    for (increment = 0 ; increment < (N-R) ; increment++) {
        b_factorial = b_factorial * ((N-R) - increment);
    }
    for (increment = 0 ; increment < R ; increment++) {
        R_factorial = R_factorial * (R - increment);
    }
    answer = (N_factorial)/((b_factorial)*(R_factorial));
    printf("The answer is: %d",answer);
}