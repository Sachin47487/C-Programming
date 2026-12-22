/*
 * Count a character recursively
 */

//WAP in c using recursive function to count char in a 
// given string;(13);
#include<stdio.h>
#include<string.h>
int rec_fun_rev_string(char *,char);
int main(){
    char s[40],ch;
    int p;
    gets(s);
    printf("Enter the character \n");
    scanf(" %c",&ch);
    p=rec_fun_rev_string(s,ch);
    printf("c=%d",p);
    return 0;
}
int rec_fun_rev_string(char *s,char ch)
{
    static int i=0;
    static int c=0;
    if(s[i])
    {
        if(s[i]==ch)
        c++;
        i++;
        rec_fun_rev_string(s,ch);
    }
    return c;

}
