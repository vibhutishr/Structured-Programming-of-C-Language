//Swap two variables
#include <stdio.h>
int main()
{
    int a, b;
    printf("Enter two numbers:\n");
    scanf("%d %d", &a, &b);
    printf ("\nBefore swapping: %d %d\n", a, b);
    int temp;
    temp = a;
    a = b;
    b = temp;
    printf ("After swapping: %d %d\n", a, b);
}
