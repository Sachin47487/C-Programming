/*
 * Own version of strchr
 */

//WAP to design string user design function:(11)
#include<stdio.h>
char * cat(char *,char );
int main(){
    char str[15],ch,s;

    printf("Enter a string: ");
    scanf("%s",str);
    printf("Enter the character\n");
    scanf(" %c",&ch);
    s=cat(str,ch);
    if(s==0)
    printf("No Char\n");
    else
    printf("%u\n",s);
    return 0;
}
char * cat(char *p,char ch)
{
    int i;
    for(i=0;p[i];i++)
    {
        if(p[i]==ch)
        return &p[i];
    }
}