/*
 * Reverse bits using recursion
 */

//WAP in c using recursive function to reverse bits; (14);
#include<stdio.h>
int rec_fun_rev_bit(int);
int rec_fun_binary(int);
int rev(int);
int main()
{
    int num=31,s;
    rec_fun_binary(num);
     printf("\n");
    rec_fun_rev_bit(num);
     printf("\n");
    s=rev(num);
    rec_fun_binary(s);
     printf("\n");
    return 0;
}
int rec_fun_binary(int num)
{
    static int pos=31;
    if(pos>=0)
    {
        printf("%d",num>>pos&1);
        pos--;
        rec_fun_binary(num);
    }
    pos=31;//------------------>> IMPORTANT;
}
int rec_fun_rev_bit(int num)
{
    static int pos=0;
    if(pos<=31)
    {
        printf("%d",num>>pos&1);
        pos++;
        rec_fun_rev_bit(num);
    }
}

int rev(num)
{
    static int i=0;
    static int j=31;
    int m,n;
    if(i<j)
    {
        m=num>>i&1;
        n=num>>j&1;
        if(m!=n)
        {
            num=num^1<<i;
            num=num^1<<j;
        }
        i++;
        j--;
        num=rev(num); 
    }
    return num;
}


