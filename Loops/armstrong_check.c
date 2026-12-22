/*
 * Check for an Armstrong number
 */

#include<stdio.h>

int main(){
    int num=407,num1,num2,c,sum,mul,i;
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
    printf("%d ",sum);
    if(num==sum)
    printf("The number is armstrong\n");
    else
    printf("The number is not an arm strong\n");
    
    return 0;
}