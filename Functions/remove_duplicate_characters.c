/*
 * Remove duplicate characters from a string
 */

//WAP in c using function to delete the duplicate char from
//given string;(8)
#include<stdio.h>
#include<string.h>
void del(char *,int );
int main(){
    char s[20];
    int len;
    printf("Enter the string..\n");
    gets(s);
    len=strlen(s);
    del(s,len);   
    return 0;
}
void del(char *s, int len)
{
    int i,j,k;
    for(i=0;i<len-1;i++)
    {
        for(j=i+1;j<len;j++)
        {
            if(s[i]==s[j])
            {
                for(k=j;k<len;k++)
                {
                    s[k]=s[k+1];
                }
                j--;
                len--;
            }
        }
    }
    puts(s);
}