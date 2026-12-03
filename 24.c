// Add one to every digit in the numbers of the loop
#include <stdio.h>
int main()
{
    int n, i, m, res, mul;
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        scanf("%d", &m);
        res = 0;
        mul = 1;
        while (m > 0)
        {
            if ((m % 10) == 9)
                res = res + 10 * mul;
            else
                res = res + ((m % 10) + 1) * mul;
            mul *= 10;
            m /= 10;
        }
        printf("%d\n", res);
    }
}