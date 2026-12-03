// To reverse an array through swapping (not throught reverse loop)
#include <stdio.h>
int main()
{
    int n, i;
    printf("Enter the number of elements needed in the array:\n");
    scanf("%d", &n);
    int arr[n];
    printf("Enter the elements of the array:\n");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int k;
    for (i = 0; i < n / 2; i++)
    {
        k = arr[i];
        arr[i] = arr[(n - 1 - i)];
        arr[(n - 1 - i)] = k;
    }
    printf("The reversed array:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}