/*
 * Reverse a string
 */

//write a program to design STRREV [string reverse] using function;
#include<stdio.h>
#include<string.h>
void rev(char *, int);
int main(){
    char str[10];
    int len;
    printf("Enter a string: ");
    scanf("%s",str);
    len = strlen(str);
    rev(str,len);
    
    return 0;
}
void rev (char *p,int len)
{
    int i,j,t;
    for(i=0,j=len-1;i<j;i++,j--)
    {
        t=p[i];
        p[i]=p[j];
        p[j]=t;
   }
   printf("%s",p);
   
   
}