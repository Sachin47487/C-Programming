/*
 * Triangle of alternating 1s and 0s
 */

#include<stdio.h>

int main(){
    int i,j,n;
    printf("Enter the Size.....\n");
    scanf("%d",&n);
    printf("\n");
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=i;j++)
        if(j%2==0)
        {
            printf("0");
        }
        else
        {
            printf("1");
        }
        printf("\n");
    }
    return 0;
}