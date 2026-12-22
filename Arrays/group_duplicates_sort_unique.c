/*
 * Group repeated elements and sort the rest
 */

// WAP in c to bring all the same elements one side 
//and sort the non repeated elements.
#include <stdio.h>
int same_num_first(int *,int *,int);
int non_rep_fun(int *,int *,int);
void sort_fun(int *,int );
int main()
{
    int i, a[8], ele, b[8],e[8],c,c1,j=0;
    
    printf("Enter the number\n");
    ele = sizeof(a) / sizeof(a[0]);
    for (i = 0; i < ele; i++)
    scanf("%d", &a[i]);

    c=same_num_first(a,b,ele);
    for(i=0;i<c;i++)
    printf("%d ",b[i]);
    printf("\n");
    c1=non_rep_fun(a,e,ele); 
    for(i=0;i<c1;i++)
    printf("%d ",e[i]); 
    sort_fun(e,c1);
    for(i=c;j<c1;j++,i++)
    b[i]=e[j];
    printf("\n");
    for(i=0;i<ele;i++)
    printf("%d ",b[i]);
    
}
int same_num_first(int *a,int *b,int ele)
{
    int i,flag,c=0,k,l=0,j,num,c3;
    for (i = 0; i < ele; i++)
    {
        num = a[i];
        for (flag = 0, j = i - 1; j >= 0; j--)
        {
            if (a[i] == a[j])
            {
                flag = 1;
                break;
            }
        }
        if (flag == 0)
        {
            for (c3=0,k = i+1; k < ele; k++)
            {
                if (a[k] == num)
                {
                    c++;
                    c3++;
                    b[l++]=num;
                }
            }
            if(c3>0)
            {
                c++;
                b[l++]=num;
            }
        }
    } 
    return c;
}
int non_rep_fun(int *a,int *e,int ele)
{
    int c1,c2=0,i,j,n=0;

    for(i=0;i<ele;i++)
    {
        for(c1=0,j=0;j<ele;j++)
        {
            if((i!=j)&&(a[i]==a[j]))
            {
                c1++;
                break;
            }
        }
        if(c1==0)
        {
            c2++;
            e[n++]=a[i];
        }

    }
    return c2;
}
void sort_fun(int *e,int ele)
{
    int i,j,t;
    for(i=0;i<ele-1;i++)
    {
        for(j=i+1;j<ele;j++)
        {
            if(e[i]<e[j])
            {
                t=e[i];
                e[i]=e[j];
                e[j]=t;
            }
        }
    }
}

