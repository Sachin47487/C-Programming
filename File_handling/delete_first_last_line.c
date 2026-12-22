/*
 * Delete the first and last lines
 */

//WAP in c to delete line 1st and last line only 
//in the given file using CLA; 
#include <stdio.h>
#include <string.h>
int main(int argc,char **argv)
{
    FILE *fp;
    char s[50], p[50]="";
    int n, c = 0,c1=0, len, i;
    if(argc!=2)
    {
        printf("Invalid formate\n");
        return 0;
    }
    fp = fopen(argv[1], "r");
    if (fp == 0)
    {
        printf("File is not present\n");
        return 0;
    }
    while (fgets(s,40,fp) != NULL)
    {
        c1++;
    }
    printf("c1=%d\n",c1);
    rewind(fp);
    while (fgets(s,40,fp) != NULL)
    {
        c++;
        if ((c != 1)&&(c!=c1))
        {
             strcat(p, s);
            printf("%s", s);
        }
    }
    fp = fopen(argv[1], "w"); 
    fputs(p, fp);
   
    fclose(fp);
    return 0;
}