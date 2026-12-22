/*
 * Convert a file to upper case in place
 */

//converting small to capital latter
#include<stdio.h>

int main(int argc,char **argv){
    FILE *fp;
    char ch;
    if(argc!=2)
    {
        printf("Invalid formate\n");
        return 0;
    }
    fp=fopen(argv[1],"r+");
    if(fp==0)
    {
        printf("File is not present\n");
        return 0;
    }
    while((ch=fgetc(fp))!=-1)
    {
        if((ch>='a')&&(ch<='z'))
        {
            fseek(fp,-1,SEEK_CUR);
            ch=ch-32;
            fputc(ch,fp);
        }
    
    }
    
}
