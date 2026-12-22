/*
 * Delete a chosen line
 */

//WAP in c to delete any line of the given file;(7)
#include <stdio.h>
#include <string.h>
int main(int argc,char **argv)
{
    FILE *fp;
    char s[50], p[50]="";
    int n, c = 0, len, i;
    printf("Enter the line number which want to delete\n");
    scanf("%d",&n);

    fp = fopen(argv[1], "r");
    if (fp == 0)
    {
        printf("File is not present\n");
        return 0;
    }
    while (fgets(s,40,fp) != NULL)
    {
        c++;
        if (c != n)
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