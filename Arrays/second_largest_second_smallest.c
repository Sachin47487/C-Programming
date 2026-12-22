/*
 * Find the second largest and second smallest
 */

#include<stdio.h>

int main(){
    int i,a[10],L=0,SL=0,ele;
    printf("Enter the arrya...\n");
    ele=sizeof(a)/sizeof(a[0]);
    for(i=0;i<ele;i++)
    scanf("%d",&a[i]);

    for(i=0;i<ele;i++)
    {
        if(a[i]>L)
        L=a[i];
    }
    for(i=0;i<ele;i++)
    {
        if((a[i]>SL) && (a[i]<L))
        SL=a[i];
    }

     int S=a[0];
    for(i=1;i<ele;i++)
    {
        if(a[i]<S)
        S=a[i];
    }
    int SS=SL;
    for(i=0;i<ele;i++)
    {
        if((a[i]<SS) && (a[i] != S))
        SS=a[i];
    }
    printf("SL = %d  SS=%d",SL,SS);



    return 0;
}