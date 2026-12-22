/*
 * Print the first n primes starting from 21
 */

// WAP to print 1st to 7 prime number from 21;
#include <stdio.h>

int main()
{
    int i, num, c = 0, n;
    printf("Enter the lim..\n");
    scanf("%d", &n);

    for (num = 21; num <= 100; num++)
    {
        for (i = 2; i < num; i++)
        {
            if (num % i == 0)
                break;
        }
        if (num == i)
        {
            c++;
            printf("%d ", num);
            if (c == n)
                break;
        }
    }

    return 0;
}