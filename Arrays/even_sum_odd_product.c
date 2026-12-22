/*
 * Sum of even elements and product of odd elements
 */

//write a program to input 10 numbers throught the keyboard 
//into an array and display the results of addition of even 
//numbers and product of odd numbers.

#include<stdio.h>

int main(){
    int i,a[5],ele,sum=0,sum2=1;
    printf("Enter the number\n");
    ele = sizeof(a)/sizeof(a[0]);
    for(i=0;i<ele;i++)
    scanf("%d",&a[i]);

    for(i=0;i<ele;i++)
    printf("%d ",a[i]);
    printf("\n");

    for(i=0;i<ele;i++)
    {
        if(a[i]%2==0)
        sum=sum+a[i];

        else
        sum2=sum2*a[i];
    }
    printf("sum=%d, product=%d\n",sum,sum2);

    return 0;
}