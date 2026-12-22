/*
 * Find a subarray with a given sum
 */

//Find the sub array which is equal to sum of the given number;
#include<stdio.h>

int main(){
    int a[7],ele,i,j,num,sum,c=0;
    printf("Enter the array elements\n");
    ele=sizeof(a)/sizeof(a[0]);
    for(i=0;i<ele;i++)
    scanf("%d",&a[i]);
    printf("Enter the number to find the substring\n");
    scanf("%d",&num);
    for(i=0;i<ele;i++)
    {
        sum=a[i];
        for(j=i+1;j<ele;j++)
        {
            sum=sum+a[j];
            if(sum==num)
            {
                c++;
                for( ;i<=j;i++)
                printf("%d ",a[i]);
                return 0;
            }
            else if(sum>num)
            break;
        }
    }
    if(c==0)
    printf("No sub array found!\n");

    return 0;
}