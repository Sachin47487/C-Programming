/*
 * Print binary starting from the first set bit
 */

// printf The binary number fron the set bit only;
//15=1111
//10=1010
#include<stdio.h>

int main(){
    int i,s;
    int num,c=0;
    int pos,p=0;
    printf("Enter the number: ");
    scanf("%d",&num);
    for(pos=31;pos>=0;pos--)
    {
        s=num>>pos&1;
        if(p||s)
        {
        p=1;
        printf("%d",s);
        }
        if(s==1)
        c++;
    }
    printf("\nc:%d",c);

    return 0;
}