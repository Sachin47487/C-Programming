/*
 * Sort strings by swapping pointers, not contents
 */

//virtual sorting
#include<stdio.h>
#include<string.h>
int main(){
    char *p[5],*t;
    char s[5][10];
    int i,ele,j;
    ele=sizeof(s)/sizeof(s[0]);
    printf("Enter the strings\n");
    for(i=0;i<ele;i++)
    gets(s[i]);
    printf("\n");

    for(i=0;i<ele;i++)
    p[i]=s[i];

    printf("Before sorting using pointers\n");
    for(i=0;i<ele;i++)
    puts(p[i]);
    printf("\n");

    printf("Before sorting using arryas\n");
    for(i=0;i<ele;i++)
    puts(s[i]);
    printf("\n");

    for(i=0;i<ele-1;i++)
    {
        for(j=0;j<ele-1-i;j++)
        {
            if(strcmp(p[j],p[j+1])>0)
            {
                t=p[j];
                p[j]=p[j+1];
                p[j+1]=t;
            }
        }
    }
    printf("after sorting using arryas\n");
    for(i=0;i<ele;i++)
    puts(s[i]);
    printf("\n");

    printf("after sorting using pointers\n");
    for(i=0;i<ele;i++)
    puts(p[i]);
    printf("\n");
    return 0;
}