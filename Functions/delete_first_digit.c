/*
 * Delete the first digit of every element
 */

#include<stdio.h>
void del_fun(int *a,int ele);
int main(){
    int a[6]={12,142,1234,314,78,414},i;
    int ele=sizeof(a)/sizeof(a[0]);
    del_fun(a,ele);
    for(i=0;i<ele;i++)
    printf("%d ",a[i]);
    return 0;
}
void del_fun(int *a,int ele)
{
    int c,i,num,temp,r,sum,power,j;
    for(i=0;i<ele;i++)
    {
        num=a[i];
        temp=num;
        for( c=0;temp;temp=temp/10)
       c++;
       for(sum=0,power=1,j=1;j<=(c-1);j++)
       {
        r=num%10;
        num=num/10;
        sum=sum+r*power;
        power=power*10;
       }
       a[i]=sum;
    }
}