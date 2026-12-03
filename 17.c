// To check weather the number is prime or not
#include <stdio.h>
int main()
{
    int n, k = 0;
    printf("Enter a number:\n");
    scanf("%d", &n);
    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
            k++;
    }
    if (k == 0)
        printf("It is a prime number!");
    else
        printf("It is not a prime number!");
    return 0;
}