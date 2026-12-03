// To find minimum element in the array
#include <stdio.h>
int main()
{
    int arr[5] = {3, 4, 11, 6, 1};
    int min=arr[0];
    int len = sizeof(arr) / sizeof(arr[0]);
    for (int i = 0; i < len; i++)
    {
        if (arr[i] < min)
            min = arr[i];
    }
    printf("Minimum element: %d", min);
}