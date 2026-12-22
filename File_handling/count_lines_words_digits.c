/*
 * Count lines, words and digits
 */

//WAP in c to count line, word and digit in file;
//123 abc coding
//file c ds 789 sirji
// ./a.exe data_01;

#include<stdio.h>

int main(int argc,char **argv){
    FILE *fp;
    char ch,ch1;
    char s[50];
    int lines=1,words=1,digits=0;
    
    if(argc!=2)
    {
        printf("invalid formate\n");
        return 0;
    }
    fp=fopen(argv[1],"r");
    if(fp==0)
    {
        printf("File is not found\n");
        return 0;
    }
    while((ch=fgetc(fp))!=-1)
    {
        if(ch=='\n')
        lines++;
        if((ch>='0')&&(ch<='9'))
        digits++;
    }
    printf("lines=%d\n",lines);
    fp=fopen(argv[1],"r");
    rewind(fp);
    while((ch1=fgetc(fp))!=-1)
    {
        if(ch1==' ')
        words++;
    }
    printf("words=%d\n",words);
    printf("digits=%d\n",digits);
    return 0;
}