// To find an element in an array (Linear Search)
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

    int key, search = 0;
    printf("Enter the number to be searched in the array:\n");
    scanf("%d", &key);
    for (i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            search++;
            break;
        }
    }
    if (search != 0)
        printf("Element found at index: %d", i);
    else
        printf("Element Not Found!");
}