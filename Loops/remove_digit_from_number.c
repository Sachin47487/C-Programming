/*
 * Remove a chosen digit from a number
 */

#include<stdio.h>

int main(){
    int num=234547,r,n=4,sum=0,power=1;
    for( ;num;num/=10)
    {
        r=num%10;
        if(r!=n)
        {
            sum=sum+r*power;
            power=power*10;
        }

    }
    printf("%d\n",sum);
    return 0;
}