/*
 * Swap the first and last nibble of a 16-bit number
 */

// WAP for swapping first and last nibble in given short int
// input 63
// it's binary: 0000 0000 0011 1111
// output:      1111 0000 0011 0000

/*
 *   Set bit: num=num | (1<<pos);
 *   cleat bit: num=num &~ (1<<pos);
 *   toggle bit: num=num ^ (1<<pos);
 * to print decimal : num=num & (1<<pos);
 * find bit is 1/0: num=num>>pos&1;
 */

#include <stdio.h>
int main()
{
    int num = 63;
    printf("Binary number\n");

    for (int pos = 31; pos >= 0; pos--)
    {
        printf("%d", num >> pos & 1);
        if (pos % 4 == 0)
            printf(" ");
    }

    for(int i=0,j=28;i<=3;i++,j++)
    {
        int m=num>>i&1;
        int n=num>>j&1;

        if(m!=n)
        {
            num=num^1<<i;
            num=num^1<<j;
        }
    }

    printf("\n");
    for (int pos = 31; pos >= 0; pos--)
    {
        printf("%d", num >> pos & 1);
        if (pos % 4 == 0)
            printf(" ");
    }
}