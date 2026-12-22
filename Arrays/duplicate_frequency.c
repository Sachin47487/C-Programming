/*
 * Report how often each duplicate occurs
 */

/*
count the dublicate elements
intput: 1,1,2,3,2,2,1,3
output: 1-->3times 2-->3times
*/
#include <stdio.h>
void DuplicateCount(int *arr, int size);
int main()
{
    int arr[8] = {1, 1, 2, 3, 2, 2, 1, 3};
    int size = sizeof(arr) / sizeof(arr[0]);
    DuplicateCount(arr, size);
}
void DuplicateCount(int *arr, int size)
{
    int i, j, count, k;

    for (i = 0; i < size; i++)
    {
        for (count = 1, j = i + 1; j < size; j++)
        {
            if (arr[i] == arr[j])
            {
                count++;
            }

            for (k = i - 1; k >= 0; k--)
            {
                if (arr[i] == arr[k])
                {
                    count = 0;
                    break;
                }
            }
        }
        if (count > 1)
            printf("%d--> %d times\n", arr[i], count);
    }
}