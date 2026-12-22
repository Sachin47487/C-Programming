/*
 * Find the three largest elements
 */

#include<stdio.h>

int main(){
    int i,a[5],L=0,SL=0,TL=0,ele;
    printf("Enter the arrya...\n");
    ele=sizeof(a)/sizeof(a[0]);
    for(i=0;i<ele;i++)
    scanf("%d",&a[i]);

    for(i=0;i<ele;i++)
    {
        if(a[i]>L)
        L=a[i];
    }
   // printf("Largest=%d\n",L);
    

    for(i=0;i<ele;i++)
    {
        if((a[i]>SL) && (a[i]<L))
        SL=a[i];
    }
   // printf("second Largest=%d\n",SL);


    for(i=0;i<ele;i++)
    {
        if((a[i]>TL) && (a[i]<SL))
        TL=a[i];
    }
    printf("L=%d,SL=%d,TL=%d\n",L,SL,TL);
}