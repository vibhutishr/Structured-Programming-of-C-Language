// To find the maximum digit in a number
#include <stdio.h>
int main()
{
    int n, d, max = 0;
    printf("Enter a number:\n");
    scanf("%d", &n);
    while (n > 0)
    {
        d = n % 10;
        if (d > max)
        {
            max = d;
        }
        n = n / 10;
    }
    printf("Grestest Digit: %d", max);
    return 0;
}