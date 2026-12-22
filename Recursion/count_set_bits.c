/*
 * Count set bits recursively
 */

// WAP in c using recursion function to count set bit in
// given number;(7);
#include <stdio.h>
int rec_fun_count(int);
int main()
{
    int n, p;
    printf("Enter the number : ");
    scanf("%d", &n);
    p = rec_fun_count(n);
    printf("c=%d\n", p);
    return 0;
}
int rec_fun_count(int num)
{
    static int pos = 31;
    static int c = 0;
    if (pos >= 0)
    {
        if ((num >> pos & 1) == 1)
            c++;
        pos--;
        rec_fun_count(num);
    }
    return c;
}
