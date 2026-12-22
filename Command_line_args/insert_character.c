/*
 * Insert a character at a position
 */

//WAP in c using CLA to insert one char in string at given pos;(10);
//./a.out ABCDEF 2 P;
#include<stdio.h>
#include<string.h>
int main(int argc,char **argv){
    char t;
    int len,i,j,pos;
    len=strlen(argv[1]);
    //printf("%d\n",len);
    for(i=len-2,j=len-1;i>=argv[2][0];i--,j--)
    {
        argv[1][j]=argv[1][i];
    }
    argv[1][2]=argv[3][0];
    //printf("%")
    puts(argv[1]);
    return 0;
}