/*
 * Rearrange so even elements come before odd ones
 */

#include <stdio.h>

int main()
{
    int a[9] = {1,8, 2, 3, 4, 5,6,7,9};
    int ele, i, j, k,sum1=0,sum2=0,sum3=0,sum4=0,r1,r2,r3,r4;
    ele = sizeof(a) / sizeof(a[0]);
    for (i = 0; i < ele; i++)
    {
        if(a[i]%2==0)
        sum1=sum1*10+a[i];
    }
    for( ;sum1;sum1/=10)
    {
        r1=sum1%10;
        sum2=sum2*10+r1;
    }
    for (i = 0; i < ele; i++)
    {
        if(a[i]%2!=0)
        sum3=sum3*10+a[i];
    }
    for( ;sum3;sum3/=10)
    {
        r2=sum3%10;
        sum4=sum4*10+r2;
    }
    
   for(i=0;sum2;sum2=sum2/10,i++)
   {
    r3=sum2%10;
    a[i]=r3;
   }

   for( ;sum4;sum4=sum4/10,i++)
   {
    r4=sum4%10;
    a[i]=r4;
   }

   for(i=0;i<ele;i++)
   printf("%d ",a[i]);

    return 0;
}