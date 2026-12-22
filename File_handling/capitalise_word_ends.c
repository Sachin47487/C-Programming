/*
 * Capitalise the first and last letter of each word
 */

//WAP in c to convert all words 1st and last char 
//as a capital in file using CLA;(10)
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main(int argc,char ** argv){
    FILE *fp;
    char ch;
    int c=0;
    int i,n=0,m,len,z=0;
    if(argc!=2)
    {
        printf("Invalid file formate\n");
        return 0;
    }
    fp=fopen(argv[1],"r+");
    if(fp==0)
    {
        printf("FIle is not found\n");
        return 0;
    }
    while((ch=fgetc(fp))!=-1)
    {
        c++;
    }
    rewind(fp);

    char *p;
    p=malloc(c+1);

    int j=0;
    while((ch=fgetc(fp))!=-1)
        p[j++]=ch;
        p[j]='\0';
    rewind(fp);
   len=strlen(p);
   if((p[0]>='a')&&(p[0]<='z'))
   {
   p[0]=p[0]-32;
   }
   for(i=n;i<=len;i++)
   {
    if((p[i]==' ')||(p[i]=='\n')||(p[i]=='\0'))
    {
        m=i;
        m--;
        if((p[m]>='a')&&(p[m]<='z'))
        {
        p[m]=p[m]-32;
        }
    }
    n=i+1;
   }
   for(i=z;i<=len;i++)
    if((p[i]==' ')||(p[i]=='\n')||(p[i]=='\0'))
    {
        z=i;
        z++;
        if((p[z]>='a')&&(p[z]<='z'))
        {
        p[z]=p[z]-32;
        }
    }

    for(i=0;p[i];i++)
    fputc(p[i],fp);
}