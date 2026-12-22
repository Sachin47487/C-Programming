/*
 * Count and delete negative elements using bit operations
 */

//WAP in c using function to cout -ve element
//(bitwise op) and delete -ve elements in array
#include<stdio.h>
int count_del_fun(int *a,int *ele);
int main(){
    int a[6]={-2,2,-5,-12,5,-7},i;
    int ele=sizeof(a)/sizeof(a[0]),x;
    x=count_del_fun(a,&ele);
    printf("c=%d\n",x);
    for(i=0;i<ele;i++)
    printf("%d ",a[i]);
    return 0;
}
int count_del_fun(int *a,int *ele)
{
    int i,num,temp,k,c=0;
    for(i=0;i<(*ele);i++)
    {
       
        num=a[i];
        if((num>>31)&1)
        {
            c++;
            for(k=i;k<(*ele);k++)
            {
                a[k]=a[k+1];
            }
            (*ele)--;
            i--;
        }

    }
    return c;

}