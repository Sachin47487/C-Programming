/*
 * Reverse a number recursively
 */

//WAP in c using Recursive func to reverse 
//the number of given int number;(5)


#include<stdio.h>
int rec_fun_rev(int);
int main()
{
    int n,s;
    printf("Enter the number : ");
    scanf("%d",&n);
    printf("Before=%d\n",n);
    s=rec_fun_rev(n);
    printf("after=%d\n",s);
    return 0;
}
int rec_fun_rev(int n)
{
    static int rev=0;
    int r;
    if(n)
    {
        r=n%10;
        n=n/10;
        rev=rev*10+r;
        rec_fun_rev(n);
    }
    return rev;
}