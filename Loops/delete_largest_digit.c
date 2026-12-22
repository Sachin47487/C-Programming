/*
 * Remove the largest digit from a number
 */

//WAP to delete the largest digit from integer 
 
#include<stdio.h>
int main(){
    int temp=912436;
    int L=0,r,s,sum=0,power=1,num;
    num=temp;
    for( ;temp;temp=temp/10)
    {
        r=temp%10;
        if(r>L)
        {
            L=r;
        }
    }
    printf("L=%d\n",L);
    printf("num=%d\n",num);
    for( ;num;num=num/10)
    {
        s=num%10;
        if(s!=L)
        {
            sum=sum+s*power;
            power=power*10;
        }
    }
    printf("%d\n",sum);
    
    return 0;
}