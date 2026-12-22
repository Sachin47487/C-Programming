/*
 * Count the primes and store them separately
 */

//write a c program to input 10 numbers throught the keyboard into an arrya and find the
//number of prime numbers count and store into a saparate arrya and display it;
#include<stdio.h>

int main(){
    int i,a[10],ele,c,j;
    printf("Enter the number\n");
    ele = sizeof(a)/sizeof(a[0]);
    for(i=0;i<ele;i++)
    scanf("%d",&a[i]);

    for(i=0;i<ele;i++)
    printf("%d ",a[i]);
    printf("\n");

    for(i=0,c=0;i<ele;i++)
    {
        for(j=2;j<a[i];j++)
        {
            if(a[i]%j==0)
            break;
        }
        if(a[i]==j)
        {
        c++;
        printf("%d ",a[i]);
        }
    }
    printf("c=%d\n",c);
}



