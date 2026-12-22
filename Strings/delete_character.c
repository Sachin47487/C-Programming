/*
 * Delete a chosen character from a string
 */

// WAP in C to delet dsired char from string?
#include<stdio.h>
#include<string.h>
int main(){
    char str[40],ch;
    int i,j,len;
    printf("Enter the string..\n");
    scanf("%s",str);

    printf("Enter the character\n");
    scanf(" %c",&ch);

    len=strlen(str);

    for(i=0;i<len;i++)
    {
        if(str[i]==ch)
        {
            for(j=i;j<len;j++)
            {
            str[j]=str[j+1];
            }
            i--;
        }
        
    }
    puts(str);


    return 0;
}