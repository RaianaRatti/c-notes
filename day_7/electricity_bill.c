#include<stdio.h>
void main()
{
    char name;
    char ch = 'n';
    int rate;
    int start_reading, end_reading;
    int consumption = end_reading - start_reading;
    
    loop: //brings it back to enter new name and recheck condition before carrying out instructions
    while (name != ch) {
        printf("\nEnter your name: ");
        scanf("%s",&name);
        while (name != ch) {
            printf("\nEnter start and end reading: ");
            scanf("%d %d",&start_reading, &end_reading);
            int consumption = (end_reading - start_reading);
            if (consumption <= 100) {
                printf("rate = 2");
            }
            if ((consumption > 100) && (consumption <= 200)) {
                printf("rate = 2.5");
            }
            if ((consumption > 200) && (consumption <= 300)) {
                printf("rate = 3");
            }
            if (consumption > 300) {
                printf("rate = 4");
            }
        goto loop;
    }
    }
    printf("\nEnd of programme");
}