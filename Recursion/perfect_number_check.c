/*
 * Perfect number check by recursion
 */

//WAP in c using recursive function to check given num is perfect 
//or not;(6);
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
    static int i = 1;//static variable declared here
   static int sum=0;
   if(i<n)
   {
        if(n%i==0)
        {
        sum=sum+i;
        }
        i++;

       rec_fun_perfect(n);
   }
   else
   {
   if(n==sum)
   printf("The num is perfect\n"); 
   else
   printf("The num is not a perfect\n"); 
   } 
}
