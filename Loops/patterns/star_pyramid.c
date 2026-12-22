/*
 * Star pyramid pattern
 */

#include<stdio.h>

int main(){
    int i,z=1,j,k,n;
    printf("Enter the size :");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        for(j=n;j>=i;j--)
        printf(" ");

        for(k=1;k<=z;k++)
        printf("*");
        printf("\n");
        z=z+2;
    }
    
    return 0;
}