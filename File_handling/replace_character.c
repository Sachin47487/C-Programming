/*
 * Replace a character in a file
 */

#include<stdio.h>
#include<stdlib.h>
int main(int argc,char **argv){
    char ch;
    int c=0;
    if(argc!=4)
    {
        printf("usage ./a.exe fname char\n");
        return;
    }
    FILE *fp;
    fp=fopen(argv[1],"r+");
    if(fp==0)
    {
        printf("File is not present\n");
        return;
    }
 
    //Finding the size of the file;
    while((ch=fgetc(fp))!=-1)
    {
        c++;
    }
   rewind(fp);


    //Allocation dynamic memory 
    char *p;
    p=malloc(c+1);

    //copy to the dynamic arrya
    int i=0;
    while((ch=fgetc(fp))!=-1)
    p[i++]=ch;
    p[i]='\0';
    rewind(fp);

    for(i=0;p[i];i++)
    {
        if(p[i]==argv[2][0])
        p[i]=argv[3][0];
    }

    for(i=0;p[i];i++)
    {
        fputc(p[i],fp);
    }
}