/*
 * Reverse the first word of a string
 */

#include<stdio.h>

int main(){
    char s[20]="ABCD EFGH";
    int i,j,m,z,n=0,t;
    // printf("Enter the string..\n");
    // gets(s);
    for(i=0;s[i]!=' ';i++);
            m=i;
           printf("%d\n",i);
           m--;

        for(j=0;j<m;j++,m--)
        {
            n++;
            t=s[m];
            s[m]=s[j];
            s[j]=t;  
        }
        printf("n=%d\n",n);
        puts(s);
    
    return 0;
}