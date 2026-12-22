/*
 * Find the second largest element
 */

// Write the c program to print the second largest element in an arrya;(7)

#include <stdio.h>

int main()
{
    int a[5], i, ele, L = 0, SL = 0;
    printf("Enter the arrya\n");

    ele = sizeof(a) / sizeof(a[0]);
    for (i = 0; i < ele; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < ele; i++)
        if (a[i] > L)
            L = a[i];

    for (i = 0; i < ele; i++)
        if ((a[i] > SL) && (a[i] < L))
            SL = a[i];

    printf("SL=%d\n", SL);
    return 0;
}