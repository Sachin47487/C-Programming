/*
 * Print alternate palindromes in a range
 */

#include<stdio.h>

int main(){
    int num=121;
    int temp,r,sum,flag=0;
    for(num=51;num<=151;num++)
    {
    temp=num;
    for( sum=0;temp;temp=temp/10)
    {
        r=temp%10;
        sum=sum*10+r;
    }
   if(sum==num)
   if(flag==0)
   {
   printf("%d ",num);
   flag=1;
   }
   else
   flag=0;
    }
    return 0;
}