/*
 * Count how many orders fit within a limit
 */

//Haker Rank exam question_01
#include<stdio.h>
#include<stdlib.h>
int widget(int *,int ,int);
int main(){
    int *p,n,i,k,s;
    printf("Enter the number of orders\n");
    scanf("%d",&n);
    p=malloc(sizeof(int)*n);
    printf("Enter the order list\n");
    for(i=0;i<n;i++)
    scanf("%d",&p[i]);
    printf("Enter the number widgets available\n");
    scanf("%d",&k);
    s=widget(p,n,k);
    printf("%d\n",s);
    free(p);
    return 0;
}
int widget(int *order,int order_count,int k)
{
    int i,sum=0,c=0,c1=0;
    for(i=0;i<order_count;i++)
    {
        if(order[i]>k)
        {
        c1++;
        }
    }
    if(c1==order_count)
    return 0;
    for(i=0;i<order_count;i++)
    {
        if(order[i]>k)
        {
            continue;
        }
        else if((order[i]!=0)&&(order[i]<=k))
        {
            if(sum+order[i]<=k)
            {
                ++c;
            sum=sum+order[i];
            if(sum>k)
            return c;
            }
            else 
            return c;
        }
    }
    return c;
    
}