/*
 * Own version of strcpy
 */

//WAP to design string char user defined function;
#include<stdio.h>
void copy(char *,char *);
int main(){
    char str[15],btr[40];
    printf("Enter a string: ");
    scanf("%s",str);
    copy(str,btr); 
    return 0;
}
void copy(char *str,char *btr)
{
    int i;
    for(i=0;str[i];i++)
    {
        btr[i]=str[i];
    }
    //puts(btr);
    printf("After: %s",btr);
}