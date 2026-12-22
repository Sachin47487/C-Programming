/*
 * Find largest and smallest without sorting
 */

//WAP in c program to input 10 number throught keyboard into an arrya and find
//the biggest and smallest number without sortig an arrya.
#include<stdio.h>

int main(){
    int size=5,i,ele,l,s;
    // printf("enter the n value\n");
    // scanf("%d",&size);
    int a[size];
    printf("Enter the number\n");
    ele = sizeof(a)/sizeof(a[0]);
    for(i=0;i<ele;i++)
    scanf("%d",&a[i]);

    for(i=0;i<ele;i++)
    printf("%d ",a[i]);
    printf("\n");

    if(a[0]>a[1])
    {
        l=a[0];
        s=a[1];
    }
    else
    {
        l=a[1];
        s=a[0];
    }
    for(i=2;i<ele;i++)
    {
        if(a[i]>l)
        l=a[i];
    }
    printf("larger=%d\n",l);
    for(i=2;i<ele;i++)
    {
        if(a[i]<s)
        s=a[i];
    }
    printf("smaller=%d\n",s);
}
