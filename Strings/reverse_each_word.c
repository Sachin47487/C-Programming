/*
 * Reverse each word in a sentence
 */

#include <stdio.h>
#include<string.h>
int main()
{
    char s[40], t;
    int i, j, m = 0, n = 0, k, z = 0,len;

    printf("Enter the string\n");
    gets(s);
    len=strlen(s);

    for(i=0,j=len-1;i<j;i++,j--)
    {
        t=s[i];
        s[i]=s[j];
        s[j]=t;
    }

    for (i = n; i<=len; i++)
    {
        if((s[i]=='\0'|| s[i]==' '))
        {
            m = i;
            m--;
            for (j = z; j < m; j++, m--)
            {
                t = s[j];
                s[j] = s[m];
                s[m] = t;
            }
            z=i;
            z++; 
        }
        n = i + 1;
    }
    puts(s);
}