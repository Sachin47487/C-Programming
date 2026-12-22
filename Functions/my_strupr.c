/*
 * Convert a string to upper case
 */

//WAP to string upper of a define function ;
#include<stdio.h>
void upper(char *);
int main(){
    char s[40];
    printf("Enter the string\n");
    gets(s);
    upper(s);
    return 0;
}
void upper(char *p)
{
    int i;
    for(i=0;p[i];i++)
    {
        if(p[i]>='a' && p[i]<='z')
        p[i]=p[i]-32;
        
    }
    printf("%s",p);

}