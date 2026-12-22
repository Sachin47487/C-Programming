/*
 * Reverse the bits of a character
 */

// WAP to reverse the bits of given character.
// Input:  0100 1011 
// Output: 1101 0010

#include <stdio.h>
int main()
{
    char num = 75;

    for (int pos = sizeof(char)*8-1; pos >= 0; pos--)
    {
        printf("%d", num >> pos & 1);
        if (pos % 4 == 0)
            printf(" ");
    }

    for(int i=0,j=sizeof(char)*8-1;i<j;i++,j--)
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
    for (int pos = sizeof(char)*8-1; pos >= 0; pos--)
    {
        printf("%d", num >> pos & 1);
        if (pos % 4 == 0)
            printf(" ");
    }
}