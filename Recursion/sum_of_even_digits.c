/*
 * Sum the even digits recursively
 */

//Wap in c recursive function to sum of even digits of 
//any int number;(1);
#include<stdio.h>
int rec_fun_sum(int);
int main(){
    int n,sum;
    printf("Enter the number : ");
    scanf("%d",&n);
    sum=rec_fun_sum(n);
    printf("sum=%d\n",sum);
    return 0;
}
int rec_fun_sum(int n)
{
    static int sum=0;
    int r;
    if(n)
    {
        r=n%10;
        n=n/10;
        if(r%2==0)
        {
            sum=sum+r;
        }
        rec_fun_sum(n);
    } 
    return sum;  
}
