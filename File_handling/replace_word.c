/*
 * Replace a word in a file
 */

#include<stdio.h>
#include<string.h>
int main(int argc,char **argv){
    FILE *fp;
    char s[20],p[20];
    int len,i,c=0;
    if(argc!=4)
    {
        printf("Invalid file formate\n");
        return 0;
    }
    fp=fopen(argv[1],"r");
    if(fp==0)
    {
        printf("The file is not found\n");
        return 0;
    }
    while(fscanf(fp,"%s",s)!=EOF)
    {
        if(strcmp(s,argv[2])==0)
        {
           fprintf(fp,"%s",p);
        }
    }
    printf("%d\n",c);
    return 0;
}