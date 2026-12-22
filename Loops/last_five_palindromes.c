/*
 * Last five palindromes counting down from 99
 */

// wap to print last 5 palindrom num from 99;
#include <stdio.h>

int main()
{
    int num, r, sum , temp,c=0;
    for (num = 99; num >= 1; num--)
    {
        // printf("%d ",num);
        temp=num;
        for ( sum=0 ; temp; temp = temp / 10)
        {
            r = temp % 10;
            sum = sum * 10 + r;
        }
        //printf("%d",sum);
        if (num == sum)
        {
        ++c;
            printf("%d ", num);
            if(c==5)
            break;
        }
        
    }
    
    
}
