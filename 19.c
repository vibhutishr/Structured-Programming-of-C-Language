// Sum of arrays
#include <stdio.h>
int main()
{
    int arr[5] = {3, 4, 5, 6, 8};
    int sum = 0;
    int len = sizeof(arr) / sizeof(arr[0]);
    for (int i = 0; i < len; i++)
    {
        sum += arr[i];
    }
    printf("Sum: %d", sum);
}