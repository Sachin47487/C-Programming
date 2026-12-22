/*
 * Sum of the even digits of a number
 */

//;WAP sum of even or digit of given number
#include<stdio.h>

int main(){
    int num=7722494;
    int r,sum=0;
    for( ;num;num=num/10)
    {
        r=num%10;
        if((r>>0&1)==0)
        {
            sum=sum+r;
        }
    }
    printf("sum=%d\n",sum);
    return 0;
}