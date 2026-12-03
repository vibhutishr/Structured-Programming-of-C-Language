// To calculate the sum of digits till the sum is single digits (by sir)
#include <stdio.h>
int main()
{
    int n, d, sum;
    printf("Enter a number:\n");
    scanf("%d", &n);
    while (n >= 10)
    {
        sum = 0;
        while (n > 0)
        {
            d = n % 10;
            sum = sum + d;
            n = n / 10;
        }
        n = sum;
    }
    printf("Sum: %d", n);
    return 0;
}