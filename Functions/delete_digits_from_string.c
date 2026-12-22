/*
 * Delete and count the digits in a string
 */

//Wap in c using functions to delet all the digits in 
//strings and count deleted digits;(9)
#include <stdio.h>
#include <string.h>
void del(char *, int);
int main()
{
    char s[40];
    printf("Enter the string..\n");
    gets(s);
    int len;
    len = strlen(s);
    del(s, len);
    return 0;
}
void del(char *s, int len)
{
    int i, j, c, k;
    for (c = 0, i = 0; i < len; i++)
    {
      // printf("i=%d\n", i);
        if(s[i]>='0' && s[i]<='9')
        {
            c++;
           
            for(j=i;j<len;j++)
            {
                s[j]=s[j+1];
            }
            i--;
            len--; 
        }
       
        
    }
    puts(s);
    printf("c=%d\n",c);
}
