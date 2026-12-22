/*
 * Reverse the words in a string
 */

//WAP in c using function  to reverse all the word in string 
//count no of word having digits;(10);
#include<stdio.h>
#include<string.h>
void reverse(char *,int );
//void count(char *,int );
int main(){
    char s[400]="gnidoc ijris 321cev 321A";
    int len;
    len=strlen(s);
    reverse(s,len);
    //count(s,len);
    return 0;
}
void reverse(char *s, int len)
{
    int i,j,n=0,m,z=0,t;
    for(i=n;i<=len;i++)
    {
        if(s[i]==' '||s[i]=='\0')
        {
            m=i;
            m--;
            for(j=z;j<m;j++,m--)
            {
                t=s[j];
                s[j]=s[m];
                s[m]=t;
            }
            z=i;
            z++;
        }
        n=i+1;
    }
    puts(s);
}
// void count(char *s, int len)
// {
//     int i,c=0,m=0;
//     for(i=m;(s[i]!=' '||s[i]!='\0');i++)
//     {  
//         if(s[i]>='1'&&s[i]<='9')
//         {
//             c++;
//         }
      
//     }
//     m=i;
//     m=m+2;
//     printf("c=%d\n",c);
// }