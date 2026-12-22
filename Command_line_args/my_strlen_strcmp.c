/*
 * Own versions of strlen and strcmp
 */

//WAP in c using CLA to Write given function ;(13)
//int my_strlen(char *);
// int my_strcmp(char *,char *);
// int main(int argc,char **argv)

#include<stdio.h>
#include<string.h>
int my_strlen(char *);
int my_strcmp(char *,char *);
int main(int argc,char **argv){
    int len1,len2,cmp;
    len1=my_strlen(argv[1]);
    printf("len1=%d\n",len1);

    len2=my_strlen(argv[2]);
    printf("len2=%d\n",len2);
    
    cmp=my_strcmp(argv[1],argv[2]);
    if(cmp==1)
    printf("Both strings are equal\n");
    else
    printf("Both strings are not equal\n");
    return 0;
}
int my_strlen(char *p)
{
    static int i; // static (dought);
    for(i=0;p[i];i++);
    return (i);
}
int my_strcmp(char *p,char *q)
{
    int i;
    for(i=0;p[i];i++)
    {
        if(p[i]!=q[i])
        break;
    }
    if(p[i]==q[i])
    return 1;
    else
    return 0;
}



