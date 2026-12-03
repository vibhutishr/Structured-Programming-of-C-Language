//Switch case calculator
#include <stdio.h>
int main()
{
    int b, c;
    char a;
    printf("Enter any two numbers and operator of your choice in next line:\n");
    scanf("%d %d\n", &b, &c);
    scanf("%c", &a);

    switch(a)
    {
        case '+':
        printf("Result is %d", (b+c));
        break;

        case '-':
        printf("Result is %d", (b-c));
        break;

        case '*':
        printf("Result is %d", (b*c));
        break;

        case '/':
        printf("Result is %d", (b/c));
        break;

        case '%':
        printf("Result is %d", (b%c));
        break;

        default:
        printf("Enter a valid operator!");
    }
}
