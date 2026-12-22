/*
 * Own version of atoi
 */

//WAP in c using CLA to write given function 
//int my_atoi(char *p);
#include<stdio.h>
int my_atoi(char *);
int main(){
    int num;
    char s[20];
    printf("Enter the string\n");
    gets(s);
    num=my_atoi(s);
    printf("num=%d\n",num);
    return 0;
}
int my_atoi(char *p)
{
    int i,num=0;
    if((p[0]=='-')||(p[0]=='+'))
    i=1;
    else
    i=0;
    for( ;p[i];i++)
    {
         if((p[i]>='0')&&(p[i]<='9'))
        num=num*10+(p[i]-48);
        else
        break;
    }
    if(p[0]=='-')
    num=-num;
    return num;
}
