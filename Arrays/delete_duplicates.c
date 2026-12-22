/*
 * Delete duplicate elements
 */

// WAP in C to delete the duplicate elements of an array;(4)
#include <stdio.h>

int main()
{
  int a[5], ele, i, j, k;
  printf("Enter the array elements\n");
  ele = sizeof(a) / sizeof(a[0]);
  for (i = 0; i < ele; i++)
    scanf("%d", &a[i]);

  for (i = 0; i < ele; i++)
    printf("%d ", a[i]);
  printf("\n");

  for (i = 0; i < ele - 1; i++)
  {
    for (j = i + 1; j < ele; j++)
    {
      if (a[i] == a[j])
      {
        for (k = j; k < ele; k++)
        {
          a[k] = a[k + 1];
        }
        j--;
        ele--;
      }
    }
  }
  for (i = 0; i < ele; i++)
    printf("%d ", a[i]);
  printf("\n");

  return 0;
}