//Name of the day of the week from day number
#include <stdio.h>
#include <stdlib.h>
int main()
{
    while (1)
    {
        int a;
        printf("\nEnter the number of day (8 for exit):\n");
        scanf("%d", &a);

        switch(a)
        {
            case 1:
            printf("Monday");
            break;

            case 2:
            printf("Tuesday");
            break;

            case 3:
            printf("Wednesday");
            break;

            case 4:
            printf("Thursday");
            break;

            case 5:
            printf("Friday");
            break;

            case 6:
            printf("Saturday, Weekend!");
            break;

            case 7:
            printf("Sunday, Weekend!");
            break;

            case 8:
            printf("You are exiting...");
            exit(0);

            default:
            printf("Enter a valid day!");
        }
    }
}
