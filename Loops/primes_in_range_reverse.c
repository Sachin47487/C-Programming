/*
 * Print and count primes in a range, highest first
 */

// WAP to print and count prime number 51 - 11;
#include <stdio.h>

int main()
{
    int c = 0, num, i;
    for (num=51; num >= 11; num--)
    {
        for (i = 2; i <num; i++)
        {
            if (num % i == 0)
                break;
        }
        if (i == num)
        {
            c++;
            printf("%d ", num);
        }
    }
    printf("c=%d",c);
    return 0;
}