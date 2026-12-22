/*
 * Print the lines containing a pattern
 */

#include<stdio.h>
#include<string.h>
int main(int argc,char **argv){
    FILE *fp;
    char s[20];
    if(argc!=3)
    {
        printf("Invalid ......\n");
        return;
    }
    fp=fopen(argv[1],"r");
    if(fp==0)
    {
        printf("File is not present\n");
        return;
    }
    while(fgets(s,50,fp))
    {
        if(strstr(s,argv[2]))
        printf("%s",s);
    }

    return 0;
}