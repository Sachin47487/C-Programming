/*
 * Primes between two command line values
 */

//WAP in c using CLA to prime number b/w 11 to 66;
//(3);
// ./a.out 11 66
#include<stdio.h>

int main(int argc,char **argv){
    char num1,num2;
    int i,num;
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
    printf("argv[1]=%d\n",sum1);
    printf("argv[2]=%d\n",sum2);

    for(num=sum1;num<=sum2;num++)
    {
    for(i=2;i<num;i++)
    {
        if(num%i==0)
        break;
    }
    if(num==i)
    printf("%d ",num);
    }
}
