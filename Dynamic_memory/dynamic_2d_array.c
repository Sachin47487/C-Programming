/*
 * 2D array using a pointer to pointer
 */

#include <stdio.h>
#include <stdlib.h>
int main()
{
    int **p, r, c, i, j;
    printf("Enter the number of rows and columns\n");
    scanf("%d%d", &r, &c);
    p = malloc(sizeof(int) * r);

    for (i = 0; i < r; i++)
        p[i] = malloc(sizeof(int) * c);

    printf("Enter the arrya elements\n");
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            scanf("%d", &p[i][j]);
        }
    }

    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            printf("%d ",p[i][j]);
        }
        printf("\n");
    }

    return 0;
}