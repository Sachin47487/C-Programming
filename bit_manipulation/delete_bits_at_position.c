/*
 * Delete a group of bits from a given position
 */

// WAP to delete no of bits from particular position in given number.
// Ex: i/p num is 511 bit is 4 pos is 2
// 00000000 00000000 00000001 .1111.1101

// After deleting 4 bits from 2nd position
// 00000000 00000000 00000000 00011101



#include <stdio.h>
int main()
{
    int num=509, bits_to_be_delete=4, form_position=4;
    // printf("Enter the number\n");
    // scanf("%d",&num);



    for (int pos = sizeof(int) * 8 - 1; pos >= 0; pos--)
    {
        printf("%d", num >> pos & 1);
        if (pos % 8 == 0)
            printf(" ");
    }

    for(int i=form_position-1, j=(form_position+bits_to_be_delete)-1; i>=0;i--,j--)
    {
        int m=num>>i&1;
        int n=num>>j&1;

        if(m!=n)
        {
            num=num^1<<j;
        }
    }

    num=num>>bits_to_be_delete;

    printf("\n");
    for (int pos = sizeof(int) * 8 - 1; pos >= 0; pos--)
    {
        printf("%d", num >> pos & 1);
        if (pos % 8 == 0)
            printf(" ");
    }
}