/*
 * Collapse repeated spaces
 */

#include<stdio.h>
#include<string.h>
int main(){
    char s[100]="abc       coding    sirji              a";
    int len,i,j;
    len=strlen(s);
    for(i=0;i<len;i++)
    {
        if((s[i]==' ')&&(s[i+1]==' '))
        {
            for(j=i;j<len;j++)
            {
                s[j]=s[j+1];
            }
            i--;
        }
    }
    puts(s);

    return 0;
}