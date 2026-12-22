/*
 * Count repeated characters
 */

//WAPin c to count dublicate char from string; (7)
#include<stdio.h>
#include<string.h>
int main(){
    char s[10],t;
    int i,len,c,j,k,flag;
    printf("Enter the number\n");
    gets(s);
   
    for(i=0;s[i];i++)
    printf("%c",s[i]);
    printf("\n");
    len=strlen(s);

    for(i=0;i<len;i++)
    {
        for(flag=0,j=i-1;j>=0;j--)
        {
            if(s[i]==s[j])
            {
                flag=1;
                break;
            }
            
        }
        if(flag==0)
        {
            for(c=1,k=i+1;k<len;k++)
            {
                if(s[i]==s[k])
                c++;
            }
            if(c>1)
            printf("%c=%d\n",s[i],c);
        }
    }
}