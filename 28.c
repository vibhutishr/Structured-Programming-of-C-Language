// Rotation of array (Every element comes one step front in index and first element goes at back)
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

    int k, temp, r;
    printf("Enter the number of rotations:\n");
    scanf("%d", &k);

    k = k % n;
    for (r = 0; r < k; r++)
    {
        temp = arr[0];
        for (i = 1; i < n; i++)  
        {
            arr[i - 1] = arr[i];
        }
        arr[n - 1] = temp;
    }

    printf("The rotated array:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
}