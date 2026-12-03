// To find maximum element in the array
#include <stdio.h>
int main()
{
    int arr[5] = {3, 4, 11, 6, 8};
    int max = 0;
    int len = sizeof(arr) / sizeof(arr[0]);
    for (int i = 0; i < len; i++)
    {
        if (arr[i] > max)
            max = arr[i];
    }
    printf("Maximum element: %d", max);
}