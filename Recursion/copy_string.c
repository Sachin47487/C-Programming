/*
 * Recursive string copy
 */

//WAP in c using recursion function to copy string ; (15);

#include<stdio.h>
void string_cpy(char *,char *);
int main(){
    char str[10],dtr[40];
    gets(str);
    string_cpy(str,dtr);
    puts(dtr);
    return 0;
}
void string_cpy(char *str,char *dtr)
{
    static int i=0;
    if(str[i])
    {
        dtr[i]=str[i];
        i++;
        string_cpy(str,dtr);
    }
}
