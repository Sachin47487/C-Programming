/*
 * Count the prime digits in a number
 */

//WAp to count prime digit from given number;
#include<stdio.h>

int main(){
    int num=35777,i,r,c=0;
    for(  ;num;num=num/10)
    {
        r = num%10;

    for(i=2;i<=num;i++)
    {
        if(r%i==0)
        break;
    }
    if(r==i)
    {
    c++;
    printf("%d ",r);
    }
    }
    printf("c=%d\n",c);
    return 0;
}