/*
 * Recursive string comparison
 */

//compare two strings (16);
#include<stdio.h>
int my_strncmp(char *,char *,int );
int main(){
    char s[20],d[20];
    int n,x;
    printf("Enter the string\n");
    gets(s);
    printf("Enter the second string\n");
    gets(d);
    printf("Enter the index number\n");
    scanf("%d",&n);
    x=my_strncmp(s,d,n);
    if(x==0)
    {
        printf("not same!\n");
    }
    else if(x==1)
    {
        printf("same!\n");
    }
    return 0;
}
int my_strncmp(char *s,char *d,int n)
{
//     static int i=0;
//     if(s[i])
//     {
//         if(i!=n)
//         {
//            if(d[i]==s[i])
//            {
//             i++;
//             my_strncmp(s,d,n);
//            }
//            else
//            {
//             return 0;
//            }
//         }
//         else
//         {
//             return 1;
//         }
//     }

static int i;
if(i!=n)
{
    if(*s==*d)
    {
        i++;
        my_strncmp(s+1,d+1,n);
    }
    else
    {
        return 0;
    }
}
else
{
    return 1;
}
}