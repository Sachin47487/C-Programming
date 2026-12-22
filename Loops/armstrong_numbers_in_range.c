/*
 * List Armstrong numbers in a range
 */

// ARM Strong number;
#include<stdio.h>
void main()
 {
    int num,num1,num2,sum,mul,c,i;
    for(num=1;num<=501;num++)
    {
        for(c=0,num1=num;num1;num1=num1/10)
        c++;

        for(sum=0,num2=num;num2;num2=num2/10)
        {
            for(mul=1,i=0;i<c;i++)
            {
                mul=mul*(num2%10);
            }
                sum=sum+mul;  
        }
        if(num==sum)
        printf("%d ",sum);

    }
    
 }