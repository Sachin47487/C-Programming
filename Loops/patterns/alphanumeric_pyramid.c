/*
 * Pyramid with alternate letter and number rows
 */

#include<stdio.h>

int main(){
    int i,j,k;
    char ch;
    for(i=0;i<=3;i++)
    {
        for(j=0;j=3-i;j++)
        printf(" ");

        for(k=1,ch='A';k<=(i*2)+1;k++)
        {
            if(i%2==0)
            {
                printf("%d",ch++);
            }
            else
            {
                printf("%d",k);
            }
        }

    }
    return 0;
}