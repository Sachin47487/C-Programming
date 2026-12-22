/*
 * Count the vowels in a string
 */

//WAP in c to count vowels in string;(2);
#include<stdio.h>

int main()
{
    char s[20];
    int i,c=0;
    printf("Enter the string\n");
    gets(s);

    for(i=0;s[i];i++)
    {
        if((s[i]=='a')||(s[i]=='e')||(s[i]=='i')||(s[i]=='o')||(s[i]=='u'))
        c++;
        if((s[i]=='A')||(s[i]=='E')||(s[i]=='I')||(s[i]=='O')||(s[i]=='U'))
        c++;
    }
    printf("The vowels count is: %d",c);
    return 0;
}