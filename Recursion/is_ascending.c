/*
 * Check recursively that an array is ascending
 */

#include <stdio.h>
int isAscending(int arr[], int size);
int main()
{
    int i, n, arr[50];
    printf("Enter number of the elements :\n");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", arr[i]);
    if (isAscending(arr, n))
        printf("Array elements are in strict ascending order\n");
    else
        printf("Array element not in strict ascending order\n");
    return 0;
}
int isAscending(int arr[], int size)
{
    if (size == 1)
        return 1;
    if (arr[0] >= arr[1])
        return 0;
    return isAscending(arr + 1, size - 1);
}
