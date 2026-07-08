#include<stdio.h>
void main ()
{
    int seconds, seconds_left, minutes_left, hours;
    printf("Enter number of seconds:");
    scanf("%d",&seconds);
    hours = seconds/3600;
    minutes_left = (seconds - (hours*3600))/60;
    seconds_left = (seconds - (hours*3600))%60;
    printf("\n The number of hours is: %d hours %d minutes and %d seconds left",hours, minutes_left, seconds_left);
} 