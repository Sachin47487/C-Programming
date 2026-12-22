/*
 * Copy one file to another
 */

#include<stdio.h>

int main(int argc,char **argv){
    FILE *fs,*fd;
    char ch;
    if(argc!=3)
    {
        printf("usage .\a.exe source destination");
        return;
    }
    fs=fopen(argv[1],"r");
    if(fs==0)
    {
        printf("File is not present....\n");
        return;
    }
    fd=fopen(argv[2],"w");
    while ((ch=fgetc(fs))!=-1)
    {
        fputc(ch,fd);/* code */
        
    }
    printf("Copy done!");
    
    return 0;
}