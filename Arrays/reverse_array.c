/*
 * Reverse an array in place
 */

//WAP IN C TO REVERSE THE ELEMENTS OF THE GIVEN ARRAY; (1)

#include<stdio.h>

int main(){
    int a[5],i,j,ele,t;

    printf("Enter the array\n");
    ele = sizeof(a)/sizeof(a[0]);
    for(i=0;i<ele;i++)
    scanf("%d",&a[i]);
    
    for(i=0;i<ele;i++)
    printf("%d ",a[i]);
    printf("\n");

    for(i=0,j=ele-1;i<j;i++,j--)
    {
        t=a[i];
        a[i]=a[j];
        a[j]=t;
    }
    for(i=0;i<ele;i++)
    printf("%d ",a[i]);
    printf("\n+++++++++++++\n");

    for(i=0;i<ele;i++)
    printf("%d ",a[i]);
}

/*
//reverse printing

#include<stdio.h>

int main(){
    int i;
    int a[5]={10,20,30,40,50};
    int ele=sizeof(a)/sizeof(a[0]);
    for(i=ele-1;i>=0;i--)
    {
        printf("%d ",a[i]);//--> reverse printing
    }
    printf("\n+++++++++++++\n");
    for(i=0;i<ele;i++)
    {
        printf("%d ",a[i]);//--> reverse printing
    }
    return 0;
}*/