/*
 * Bubble sort
 */

// Design the function to sort the elements using bubble shorting;
#include<stdio.h>
void bubble_sort(int *,int);
void print(int *,int );
int main(){
    int a[5],i;
    int ele;
    printf("Enter the arrya elements\n");
    ele=sizeof(a)/sizeof(a[0]);
    for(i=0;i<ele;i++)
    scanf("%d",&a[i]);
    
    bubble_sort(a,ele);
    print(a,ele);
    return 0;
}
void bubble_sort(int *a,int ele)
{
    int i,j,t;
    for(i=0;i<ele-1;i++)
    {
        for(j=0;j<ele-1-i;j++)
        {
            if(a[j]>a[j+1])
            {
                t=a[j];
                a[j]=a[j+1];
                a[j+1]=t;
            }
        }
    }
}
void print(int *a,int ele)
{
    int i;
    for(i=0;i<ele;i++)
    {
        printf("%d ",a[i]);
    }
}