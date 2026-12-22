/*
 * Armstrong check using recursive power
 */

#include<stdio.h>
#include<math.h>
int multiplication(int, int);
int main(){
    int num=1634,temp,temp1,r,c=0,s,len;
    temp=num;
    //temp1=num;
    for(;temp;temp=temp/10)
    {
        r=temp%10;
        c++;
    }
    len=c;
    s=multiplication(num,len);
    if(s==num)
    printf("the number is arm strong number\n");
    else
    printf("not a armstrong number\n");
    return 0;
}
int multiplication(int num,int len)
{
    if(num==0)
    {
        return 0;
    }
    else
    {
       
        return pow((num%10),len)+multiplication((num/10), len);
    }
}

    