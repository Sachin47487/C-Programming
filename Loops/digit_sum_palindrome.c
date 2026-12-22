/*
 * Check whether the digit sum is a palindrome
 */

#include<stdio.h>

int main(){
    int num=1901,temp,r,sum=0,i,s,sum1=0,t;
    temp=num;
    for( ;temp;temp=temp/10)
    {
        r=temp%10;
        sum=sum*10+r;
        printf("sum=%d\n",sum);
    }

        for(i=1;i<=3;i++)
        {
            s=sum%10;
            sum=sum/10;
            sum1=sum1+s;
        }
        printf("sum1=%d\n",sum1);

       t=sum1;
        printf("t=%d\n",t);

       int p,sum2=0;
    for( ;t;t=t/10)
    {
        p=t%10;
        sum2=sum2*10+p;
        printf("***\n");
    }
    if(sum2==sum1)
    printf("Number is palindrom\n");
    else
    printf("Number is not a palindrom\n");
    
    return 0;
}