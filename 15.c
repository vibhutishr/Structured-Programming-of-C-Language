// To calculate the sum of digits till the sum is single digits (by me)
#include <stdio.h>
int main()
{
    int n, d, sum = 0, k = 0;
    printf("Enter a number:\n");
    scanf("%d", &n);
    while (k == 0)
    {

        while (n > 0)
        {
            d = n % 10;
            sum = sum + d;
            n = n / 10;
        }
        if (sum<10)
            k = 1;
        else
        {
            n = sum;
            sum = 0;
        }
    }
    printf("Sum: %d", sum);
    return 0;
}