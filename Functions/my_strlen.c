/*
 * Own version of strlen
 */

//write a program to design strlin function;
#include<stdio.h>
void str(char *);
int main(){
    char s[40];
    printf("Enter the string\n");
    gets(s);
    str(s);  
    return 0;
}
void str(char *p)
{
    int l;
    for(l=0;p[l];l++);
    printf("%d",l);
}