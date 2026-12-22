/*
 * Locate a character recursively
 */

//locate character in string (17);
#include<stdio.h>
int my_strchr(char *,char);
int main(){
    char s[10]="sachin";
    char ch;
    int i;
    printf("Enter the character to be searched\n");
    scanf(" %c",&ch);
    i=my_strchr(s,ch);
    if(i+1)
    printf("The char present in %d index\n",i);
    else
    printf("Char is not present\n");
    return 0;
}
int my_strchr(char *s,char ch)
{
    static int i=0;
        if(s[i]!=ch)
        {
            i++;
            my_strchr(s,ch);
        }
        else
        return (i);
}
