/*
 * Count duplicate elements
 */

//WAP in c to count duplicate elements ;(5)
#include<stdio.h>

int main(){
    int i,a[8],ele,c,j,t,k,flag;
    printf("Enter the number\n");
    ele = sizeof(a)/sizeof(a[0]);
    for(i=0;i<ele;i++)
    scanf("%d",&a[i]);
   
    for(i=0;i<ele;i++)
    printf("%d ",a[i]);
    printf("\n");

    for(i=0;i<ele;i++)
    {
        for(flag=0,j=i-1;j>=0;j--)
        {
            if(a[i]==a[j])
            {
               flag=1;
                break;
            }
            
        }
        if(flag==0)
        {
            for(c=1,k=i+1;k<ele;k++)
            {
                if(a[i]==a[k])
                c++;
            }
            if(c>1)
            printf("%d is present=%d\n",a[i],c);
        }
    }
}