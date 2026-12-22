/*
 * Pyramid of odd numbers
 */

#include<stdio.h>

int main(){
    int i,j,k,num=1;

    for(i=0;i<=4;i++)
    {
        //num=i*2+1;
        for(j=3;j>=i;j--)
        printf(" ");

        num=i*2+1;
        for(k=0;k<=i;k++)
        {
        printf("%d",num);
        num=num-2;
        }
        printf("\n");

    }
    return 0;
}