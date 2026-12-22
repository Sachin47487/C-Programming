/*
 * Star diamond pattern
 */

#include<stdio.h>

int main(){
    int i,j,z=1,k,n;
    // printf("Enter\n");
    // scanf("%d",&n);

    for(i=0;i<=3;i++)
    {
        for(j=3;j>i;j--)
            printf(" ");
        
       for(k=1;k<=z;k++)
       {
        printf("*");
       }
        z=z+2;
       
       printf("\n");

    }
    for(i=0,z=1;i<=2;i++)
    {
        for(j=0;j<=i;j++)
            printf(" ");
        
       for(k=5;k>=z;k--)
       {
        printf("*");
       }
        z=z+2;
       
       printf("\n");

    }
    return 0;
}