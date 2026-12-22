/*
 * Insert an element at a given position
 */

//WAP to insert an element in array at desire position ; (3)
#include<stdio.h>

int main(){
    int a[6],ele,i,j,n,pos;
    printf("Enter the array\n");
    ele = sizeof(a)/sizeof(a[0]);
    for(i=0;i<ele-1;i++)
    scanf("%d",&a[i]);
    printf("Enter the position\n");
    scanf("%d",&pos);
    printf("Enter the element\n");
    scanf("%d",&n);
    
    for(i=ele-2,j=ele-1;i>=pos;i--,j--)
    {
        a[j]=a[i];
    }
    a[pos]=n;

    for(i=0;i<ele;i++)
    printf("%d ",a[i]);
    printf("\n");

    return 0;
}