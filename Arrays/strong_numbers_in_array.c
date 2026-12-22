/*
 * Find the strong numbers in an array
 */

// wAP in c to print strong number in arry; (9);

#include <stdio.h>

int main()
{
    int i, a[6], ele, j, t, k, sum, temp, r, fact, num2, c=0;
    printf("Enter the arrya..\n");
    ele = sizeof(a) / sizeof(a[0]);
    for (i = 0; i < ele; i++)
        scanf("%d", &a[i]);
    printf("\n");

    for (i = 0; i<ele; i++)
    {
        temp = a[i];

        for (sum = 0; temp; temp = temp / 10)
        {
            r = temp % 10;

            for (fact = 1, k = 1; k <= r; k++)
            {
                fact = fact * k;
            }
            sum = sum + fact;
        }
        if (sum == a[i])
        {
            c++;
           printf("%d ", a[i]);
    
        }
    }
   printf("c=%d\n",c);

}
