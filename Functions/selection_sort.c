/*
 * Selection sort
 */

// Design the function to sort the elements using selection shorting;
#include<stdio.h>
void sort(int *,int);
void print(int *,int);
int main(){
    int a[5]={10,20,50,30,60},ele,i;
    ele=sizeof(a)/sizeof(a[0]);
    sort(a,ele);
    print(a,ele);
}
void sort(int *p,int ele)
{
    int i,j,t;
    for(i=0;i<ele-1;i++)
    {
        for(j=i+1;j<ele;j++)
        {
            if(p[i]<p[j])
            {
                t=p[i];
                p[i]=p[j];
                p[j]=t;
            }
        }
        
    }
}
void print(int *p,int ele)
{
    int i;
    for(i=0;i<ele;i++)
    printf("%d ",p[i]);
}