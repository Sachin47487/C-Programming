/*
 * Own version of strcat
 */

//WAP to design the cancatination [STRCAT] user define function;
#include<stdio.h>
#include<string.h>
void concat(char *,char *,int);
int main()
{
    char s[10]="abcd",d[10]="1234";
    int len;
    len=strlen(s);
    concat(s,d,len);
    puts(s);
    return 0;

}
void concat(char *s,char *d,int len)
{
    int i,j;
    for(i=len,j=0;d[j];i++,j++)
    {
        s[i]=d[j];
    }
    s[i]='\0';
}
