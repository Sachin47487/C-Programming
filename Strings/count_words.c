/*
 * Count the words in a string
 */


//Write a c program to count the no of words in given arrya; (1);
#include<stdio.h>

int main(){
    char s[40];
    int i,c=1;

    printf("Enter the string\n");
    gets(s);

    for(i=0;s[i];i++)
    {
        if((s[i]==' ')&&(s[i+1]!=' '))
        c++;
    }
    printf("no of words=%d\n",c);


    
    return 0;
}