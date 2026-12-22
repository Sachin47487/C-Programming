/*
 * Merge two arrays into a third
 */

//WAP in c using function to merge 2 arrya dat in 3rd arrya;(7)

#include<stdio.h>
void merge(int *, int *,int * ,int ,int);
void print(int *,int ele);
int main(){
    int a[6]={2,3,4,5,6,7},b[6]={11,22,33},c[9];
    int ele,s1ele,s2ele;
    ele=sizeof(c)/sizeof(c[0]);
    s1ele=sizeof(a)/sizeof(a[0]);
    s2ele=sizeof(b)/sizeof(b[0]);
    printf("s1=%d s2=%d\n",s1ele,s2ele);
    printf("ele=%d\n",ele);
    merge(a,b,c,s1ele,s2ele);
    print(c,ele);
    return 0;
}
void merge(int *a, int *b ,int *c,int s1ele,int s2ele)
{
    int i,j;
    for(i=0,j=0;a[i]&&b[i];i++)
    {
        c[j++]=a[i];
        c[j++]=b[i];
    }
    if(i<s1ele)
    {
        for(  ;i<s1ele;i++)
        c[j++]=a[i];
    }
     if(i<s2ele)
    {
        for(  ;i<s2ele;i++)
        c[j++]=b[i];
    }
  

}
void print(int *s3,int ele)
{
    int i;
    for(i=0;i<ele;i++)
    printf("%d ",s3[i]);
}