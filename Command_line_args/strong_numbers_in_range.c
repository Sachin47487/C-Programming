/*
 * Strong numbers between two command line values
 */

//WAP in c using CLA to print strong number b/w 11- 199
// (4); ./a.out 11 199;
#include<stdio.h>

int main(int argc,char **argv){
    int num,temp,sum,i,fact,r;
    char num1,num2;
    int sum1=0,sum2=0;
    for(i=0;argv[1][i];i++)
    {
        num1=argv[1][i];
        sum1=sum1*10+(num1-48);
    }
    for(i=0;argv[2][i];i++)
    {
        num2=argv[2][i];
        sum2=sum2*10+(num2-48);
    }

    for(num=sum1;num<=sum2;num++)
    {
        temp=num;
    for(sum=0;temp;temp=temp/10)
    {
        r=temp%10;
        for(fact=1,i=1;i<=r;i++)
        {
            fact=fact*i;
        }
        sum=sum+fact;
    }
    if(sum==num)
    printf("%d ",sum);
    }
    
    return 0;
}