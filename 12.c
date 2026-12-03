//Swap two variables without third variable using XOR
#include <stdio.h>
int main()
{
    int a, b;
    printf("Enter two numbers:\n");
    scanf("%d %d", &a, &b);
    printf ("\nBefore swapping: %d %d\n", a, b);
    a = a^b;
    b = a^b;
    a = a^b;
    printf ("After swapping: %d %d\n", a, b);
    return 0;
}