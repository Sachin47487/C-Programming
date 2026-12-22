/*
 * Sort an array of strings
 */

#include<stdio.h>
#include<string.h>
#include<stdlib.h>
void swap(char **,int);

int main(){
    char **s;
    int n,i;
    printf("Enter the number of strings\n");
    scanf("%d",&n);
    s=malloc(sizeof(char *)*n);
    for(i=0;i<n;i++)
    {
        s[i]=malloc(sizeof(char)*10);
    }
    for(i=0;i<n;i++)
    scanf("%s",s[i]);
    swap(s,n);
    return 0;
}
void swap(char **s,int n)
{
    int i,j;
    char t[10];
    if(strcmp(s[0],s[1])!=0)
    {
    for(i=0;i<n-1;i++)
    {
        if(strcmp(s[i],s[i+1])!=0)
        {
            strcpy(t,s[i]);
            strcpy(s[i],s[i+1]);
            strcpy(s[i+1],t);
        }
        else
        return;
        for(j=0;j<n;j++)
       printf("%s ",s[j]);
       printf("\n");
    }
    }
    else{
    for(i=n-1;i>=0;i--)
    {
        if(strcmp(s[i],s[i-1])!=0)
        {
            strcpy(t,s[i]);
            strcpy(s[i],s[i-1]);
            strcpy(s[i-1],t);
        }
        else
        return;
        for(j=0;j<n;j++)
       printf("%s ",s[j]);
       printf("\n");
    }
    }
}