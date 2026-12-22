/*
 * Digit sum returned through a pointer
 */

//WAP to find the sum  of the digits and results 
// has to be printed in main without return

#include<stdio.h>
void sum_dig(int, int *);
int main(){
    int num=123455,sum=0;
    sum_dig(num,&sum);
    printf("sum=%d\n",sum);
    
    return 0;
}
void sum_dig(int num,int *sum)
{
    int r;
    for(  ;num;num=num/10)
    {
        r=num%10;
        *sum=*sum+r;
    }
}