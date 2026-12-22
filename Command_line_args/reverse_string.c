/*
 * Reverse a command line string
 */

//WAP in c using CLA to reverse string(9);
//./a.out "123 789 CBA"
#include<stdio.h>
#include<string.h>
int main(int argc,char **argv){
    //char s[40]="123 789 CBA";
    char t;
    int len,i,j;
    len=strlen(argv[1]);
    //printf("%d\n",len);
    for(i=0,j=len-1;i<j;i++,j--)
    {
        t=argv[1][i];
        argv[1][i]=argv[1][j];
        argv[1][j]=t;
    }
    puts(argv[1]);
    return 0;
}