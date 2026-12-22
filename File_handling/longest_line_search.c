/*
 * Line length and text search in a file
 */

#include<stdio.h>

int main(int argc,char **argv){
    FILE *fp;
    char ch;
    int c=0;
    int c1=0;
    if(argc!=3)
    {
        printf("Invalid..\n");
        return;
    }
    fp=fopen(argv[1],"r");
    if(fp==0)
    {
        printf("File is not present\n");
        return;
    }

    while((ch=fgetc(fp))!=-1)
    {
        c++;
        if(ch=='\n')
        {
            if(c>c1)
            c1=c;
            c=0;
        }
    }
    printf("count: %d\n",c1);
    rewind(fp);

    char *p;
    p=malloc(c1+1);

    while(fgets(p,c1+1,fp))
    {
        if(strstr(p,argv[2]))
        printf("%s",p);
    }

    
    return 0;
}