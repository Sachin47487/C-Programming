/*
 * Table of strings on the heap
 */

#include<stdio.h>
#include<stdlib.h>
int main(){
    int **p,n,i;
    printf("Enter the n value: ");
    scanf("%d",&n);
    p=malloc(sizeof(char *)*n);

    for(i=0;i<n;i++)
    p[i]= malloc(sizeof(char)*n);

    printf("Enter the elements\n");
    for(i=0;i<n;i++)
    scanf("%s",p[i]);

    for(i=0;i<n;i++)
    printf("%s ",p[i]);

    return 0;
}