/*
 * List strong numbers (sum of digit factorials) in a range
 */

// write a program to print strong number b/w 1 to 251;
#include <stdio.h>

int main()
{
    int temp, num, r, fact, i, sum;
    for (num = 1; num <= 251; num++)
    {
        // printf("num=%d ",num);
        temp = num;

        for (sum = 0; temp; temp = temp / 10)
        {
            r = temp % 10;
            fact = 1;
            for (i = 1; i <= r; i++)
            {
                fact = fact * i;
            }
            sum = sum + fact;
        }
        if (sum == num)
        {
            printf("num=%d\n", num);
            printf("\n");
        }
    }
}