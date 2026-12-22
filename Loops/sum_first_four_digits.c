/*
 * Sum of the first four digits of a number
 */

//write a program to print sum of 1st 4 digits in an int number;
#include<stdio.h>

int main(){
    int num,r,sum=0,s,sum2=0,i;
    printf("Enter the number,,,\n");
    scanf("%d",&num);
    for(  ;num;num=num/10)
    {
        r=num%10;
        sum=sum*10+r;
    }
    //printf("r=%d ",sum);
for(i=1;i<=4;i++)
{
    s=sum%10;
    sum=sum/10;
    sum2=sum2+s;
}
printf("%d ",sum2);
    return 0;
}