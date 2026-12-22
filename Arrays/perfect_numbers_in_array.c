/*
 * Find the perfect numbers in an array
 */

//WAP in c to print perfect num in array;(8)

#include<stdio.h>

int main(){
    int i, a[5], ele, j,t,k,sum,c=0;
    printf("Enter the number\n");
    ele = sizeof(a) / sizeof(a[0]);
    for (i = 0; i < ele; i++)
    scanf("%d", &a[i]);
    printf("\n");
    

    for(i=0;i<ele;i++)
    printf("%d ",a[i]);
    printf("\n");

    
        for(i=0;a[i];i++)
        {
            //printf("a[i]=%d\n",a[i]);
            {
                for(sum=0,j=1;j<a[i];j++)
                if(a[i]%j==0)
                //printf("%d\n",j);
                sum=sum+j;
            }
            if(sum==a[i])
            {
            c++;
            printf("%d ",a[i]);  
            } 
        }
        printf("c=%d",c);  
}