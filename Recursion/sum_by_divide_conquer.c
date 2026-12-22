/*
 * Sum using divide and conquer
 */

#include <stdio.h>
int fun(int arr[], int low, int high);
int main(void)
{
    int arr[6] = {1, 2, 3, 4, 8, 10};
    printf("%d\n", func(arr, 0, 5));
    return 0;
}
int fun(int arr[], int low, int high)
{
    int mid, left, right;
    if (low == high)
        return arr[low]; 
        mid = (low + high) / 2;
    left = func(arr, low, mid);
    right = fun(arr, mid + 1, high);
    return left + right;
}