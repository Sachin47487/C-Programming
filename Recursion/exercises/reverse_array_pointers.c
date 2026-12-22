/*
 * Reverse an array using two pointers
 */

#include<stdio.h>
void rev_fun_rev_arr(int *,int *);
int main(){
    int a[5],i;
    int ele=sizeof(a)/sizeof(a[0]);

    printf("Enter the array elements\n");
    for(i=0;i<ele;i++)
    scanf("%d",&a[i]);
    rev_fun_rev_arr(a,&a[ele-1]);
    for(i=0;i<ele;i++)
    printf("%d ",a[i]);
    return 0;
}
void rev_fun_rev_arr(int *p,int *q)
{
    int t;
    if(p<q)
    {
        t=*p;
        *p=*q;
        *q=t;
        p++;
        q--;
        rev_fun_rev_arr(p,q);
    }
}