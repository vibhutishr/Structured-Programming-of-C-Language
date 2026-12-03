// To count the even and odd digits in a number
#include <stdio.h>
int main()
{
    int n, d, even=0, odd=0;
    printf("Enter a number:\n");
    scanf("%d", &n);
    while (n > 0)
    {
        d = n % 10;
        if (d%2==0)
        {
            ++even;
        }
        else{
            ++odd;
        }
        n = n / 10;
    }
    printf("Even Digits: %d\nOdd Digits: %d", even, odd);
    return 0;
}