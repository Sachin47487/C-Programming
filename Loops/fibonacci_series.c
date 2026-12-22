/*
 * Fibonacci series
 */

//WAP to print fibonacci series b/w 0 to 31

#include<stdio.h>

int main(){
    int num,first,second,result,i;
    printf("Enter the number:\n");
    scanf("%d",&num);

    first=0;
    second=1;
    result=first+second;
    printf("%d ",first);
    for( i=3;i<=num;i++)
    {
        printf("%d ",second);
        first=second;
        second=result;
        result=first+second;  
    }
    return 0;
}