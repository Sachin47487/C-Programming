/*
 * Nibble swapping in a short int using bit operations
 */

// WAP for swapping first and last nibble in given short int [2 bytes].

// its binary: 0000 0000 0011 1111
// After swap: 1111 0000 0011 0000

#include <stdio.h>

int main()
{
    short int num, m,n;
    printf("Enter the number\n");
    scanf("%d",&num);

    for(int pos=((sizeof(num)*8)-1); pos>=0 ; pos--)
    {
        printf("%d ",(num>>pos)&1);
    }

    printf("\n");

    for(int i=0,j=(sizeof(num)*8)-2; i<j ; i++,j--)
    {
        m=(num<<i)&1;
        n=(num<<j)&1;
        printf("%d %d\n", n,m);

    }
}