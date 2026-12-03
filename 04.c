//Switch case add or subtract calculator
#include <stdio.h>
int main()
{
    int a, b, c;
    printf("Enter any two numbers:\n");
    scanf("%d %d", &b, &c);

    printf("Enter 1 for addition\n");
    printf("Enter 2 for subtraction\n");
    printf("Enter your choice:\n");
    scanf("%d",&a);

    switch(a)
    {
        case 1:
        printf("Result is %d", (b+c));
        break;

        case 2:
        printf("Result is %d", (b-c));
        break;

        default:
        printf("Enter a valid choice!");
    }
}
