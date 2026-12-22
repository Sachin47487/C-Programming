/*
 * Insert into an array using a function
 */

//WAP to insert an element in arrya at desire position ; (5)
#include<stdio.h>
void insert(int *,int,int,int);
void print(int *,int);
int main(){
    int a[6],ele,i,j,n,pos;
    printf("Enter the arrya\n");
    ele = sizeof(a)/sizeof(a[0]);
    for(i=0;i<ele-1;i++)
    scanf("%d",&a[i]);
    printf("Enter the position\n");
    scanf("%d",&pos);
    printf("Enter the element\n");
    scanf("%d",&n);
    insert(a,ele,pos,n);
    print(a,ele);
    return 0;
}
void insert(int *a,int ele,int pos ,int n)
{
    int i,j;   
    for(i=ele-2,j=ele-1;i>=pos;i--,j--)
    {
        a[j]=a[i];
    }
    a[pos]=n;
}
void print(int *a,int ele)
{
    int i;
    for(i=0;i<ele;i++)
    printf("%d ",a[i]);
}
