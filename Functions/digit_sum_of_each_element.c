/*
 * Store the digit sum of each element in another array
 */

//WAp in c using function to sum of digits of all elements
//in arrya store reults in another arrya;(1);

#include<stdio.h>
void sum(int *,int *,int );
int main(){
    int a[6]={12,42,123,34,78,414},b[6],ele,i;
    ele=sizeof(a)/sizeof(a[0]);
    sum(a,b,ele);
    for(i=0;i<ele;i++)
    printf("%d ",b[i]);
    return 0;
}
void sum(int *a,int *q,int ele )
{
    int i,r,sum,num;
    for(i=0;i<ele;i++)
    {
        num=a[i];
        for(sum=0;num;num=num/10)
        {
            r=num%10;
            sum=sum*10+r;
        }
        q[i]=sum;
    }
}
