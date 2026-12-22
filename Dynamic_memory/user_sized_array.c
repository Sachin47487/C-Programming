/*
 * Array sized at run time
 */

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p, n;
    int i;
    printf("Enter the size of array: ");
    scanf("%d", &n);
    p = (int *)malloc(sizeof(int) * n);

    printf("Enter the elements\n");
    for (i = 0; i < n; i++)
        scanf("%d", &p[i]);
    for (i = 0; i < n; i++)
        printf("%d ", p[i]);
    return 0;
}