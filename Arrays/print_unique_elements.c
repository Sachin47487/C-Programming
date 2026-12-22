/*
 * Print the elements that are not repeated
 */

//WAP in c to print non-reputed elements;(6)

#include<stdio.h>

int main(){
    int a[5],ele,i,j,c;
    printf("Enter the array elements\n");
    ele=sizeof(a)/sizeof(a[0]);
    for(i=0;i<ele;i++)
    scanf("%d",&a[i]);

    for(i=0;i<ele;i++)
    printf("%d ",a[i]);
    printf("\n");

    for(i=0;i<ele;i++)
    {
        for(c=0,j=0;j<ele;j++)
        {
            if((i!=j)&&(a[i]==a[j]))
            {
            c++;
            break;
            }

        }
        if(c==0)
        {
            printf("%d ",a[i]);
        }
    }
    return 0;
}