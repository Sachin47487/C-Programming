/*
 * Compute two digit sums recursively through pointers
 */

#include <stdio.h>
void number(int, int *, int *);
int main()
{
    int num = 123456, sum1 = 0, sum2 = 0, s;
    number(num, &sum1, &sum2);
    printf("sum1=%d\n", sum1);
    printf("sum2=%d\n", sum2);

    return 0;
}
void number(int num, int *sum1, int *sum2)
{
    int r;
    static int power = 1, power1 = 1;
    if (num)
    {
        r = num % 10;
        num = num / 10;
        if (r % 2 == 0)
        {
            *sum1 = *sum1 + r * power;
            power = power * 10;
        }
        else
        {
            *sum2 = *sum2 + r * power1;
            power1 = power1 * 10;
        }
        number(num, sum1, sum2);
    }
}