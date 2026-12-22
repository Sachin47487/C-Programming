/*
 * Triangle with alternate rows of odd and even numbers
 */

#include<stdio.h>

int main(){
    int i,j,k;
    for(i=1;i<=5;i++)
    {
        if(i%2==0)
        {
            k=2;
        }
        else{
            k=1;
        }
        for(j=1;j<=i;j++)
        {
            printf("%d",k);
            k+=2;
        }
        printf("\n");
    }
    return 0;
}