/*
 * Print the length of every word
 */

//WAp in c using to print all words length ;
// ./a.out data_01
#include<stdio.h>

int main(int argc,char **argv){
    char ch;
    int c=0;
    if(argc!=2)
    {
        printf("usage:./a.out filename\n");
        return 0;
    }
    FILE *fp;
    fp=fopen(argv[1],"r");
    if(fp==0)
    {
        printf("file is not there\n");
        return 0;
    }
    while((ch=fgetc(fp))!=-1)
    {
        if((ch!=' ')&&(ch!='\n'))
        {
            c++;
        }
        else if(c>0)
        {
            printf("word length: %d\n",c);
            c=0;
        }

    }

    return 0;
}

// #include<stdio.h>
// #include<string.h>
// int main(){
//     FILE *fp;
//     char s[50];
//     fp=fopen("data","r");
//     while((fscanf(fp,"%s",s))!=EOF)
//     {
//     printf("%d\n",strlen(s));
//     }
//     return 0;
// }