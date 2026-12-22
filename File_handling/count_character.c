/*
 * Count a character in a file
 */

#include<stdio.h>

int main(int argc,char **argv){
    char ch;
    int c=0;
    if(argc!=3)
    {
        printf("usage ./a.exe fname char\n");
        return;
    }
    FILE *fp;
    fp=fopen(argv[1],"r");
    if(fp==0)
    {
        printf("File is not present\n");
        return;
    }
    while((ch=fgetc(fp))!=-1)
    {
        if(ch==argv[2][0])
        c++;
    }
    printf("c=%d\n",c);
    return 0;
}