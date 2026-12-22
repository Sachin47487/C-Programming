/*
 * Sort the characters of a string
 */

//WAP in c to sort the string in any order;[8];
#include<stdio.h>
#include<string.h>
int main(){
    char s[40]="615DSppzaA",t;
    int i,j,len;
    len=strlen(s);
    for(i=0;i<len-1;i++)
    {
        for(j=i+1;j<len;j++)
        {
            if(s[i]>s[j])
            {
                t=s[i];
                s[i]=s[j];
                s[j]=t;
            }
        }
    }
    puts(s);

    return 0;
}