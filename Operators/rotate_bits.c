/*
 * Rotate the bits of a short int
 */

// Write the program to rotate the bits for given short int.
// Number = 31

// binary : 0000 0000 0001 1111
// output : 1110 0000 0000 0011

#include <stdio.h>
int main()
{
    int num = 31;

    for (int pos = sizeof(short int) * 8 - 1; pos >= 0; pos--)
    {
        printf("%d", num >> pos & 1);
        if (pos % 4 == 0)
            printf(" ");
    }

    for (int i = 0; i < 3; i++)
    {
        int r = num & 1;
        num >>= 1;
        if (r)
        {
            num = num | (1 << 15);
        }
    }
    printf("\n");
    for (int pos = sizeof(short int) * 8 - 1; pos >= 0; pos--)
    {
        printf("%d", num >> pos & 1);
        if (pos % 4 == 0)
            printf(" ");
    }
}