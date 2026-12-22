/*
 * Factorials of a range of numbers
 */

//WAP to print factorial number between 2 t0 11;
#include<stdio.h>

int main(){
    int num,i,factorial=1;
    for(num=2;num<=11;num++)
    {
    for(i=1,factorial=1;i<=num;i++)
    {
        factorial = factorial * i;
    }
    
    printf("factorial of %d  is %d\n",num,factorial);
    }
    return 0;
}