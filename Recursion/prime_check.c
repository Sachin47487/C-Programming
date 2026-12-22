/*
 * Prime check by recursion
 */

//WAP in C using Recursive function to check given num is 
//prime or not;(8);
#include<stdio.h>
void rec_fun_perfect(int);
int main()
{
    int n;
    printf("Enter the number : ");
    scanf("%d",&n);
    rec_fun_perfect(n);
    return 0;
}
void rec_fun_perfect(int n)
{
   static int i = 2;//static variable declared here
   static int sum=0;
   if(i<n)
   {
        if(n%i==0)
        {
        return printf("The number is not prime\n");
        }
        i++;

       rec_fun_perfect(n);
   }
   else
   {
   if(n==i)
   printf("The num is prime\n"); 
   } 
}