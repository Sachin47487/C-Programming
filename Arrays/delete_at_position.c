/*
 * Delete the element at a given position
 */

// WAP to delete an element at desired position from an array;
#include <stdio.h>

int main()
{
    int i, a[5], ele, c, j, pos;
    printf("Enter the number\n");
    ele = sizeof(a) / sizeof(a[0]);
    for (i = 0; i < ele; i++)
        scanf("%d", &a[i]);
    printf("Enter the position\n");
    scanf("%d", &pos);

    for (i = pos; i < ele; i++)
        a[i] = a[i + 1];
         ele--;
    for (i = 0; i < ele; i++)
        printf("%d ", a[i]);
    printf("\n");
}
