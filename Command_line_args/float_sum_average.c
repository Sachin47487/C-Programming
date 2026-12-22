/*
 * Sum and average of float arguments
 */

//WAP in c using CLA to print average and sum of 3 float 
//numbers;(7);
// ./a.out 12.56 45.7 345.23;
#include<stdio.h>
#include<stdlib.h>
int main(int argc,char **argv){
    int i,j;
    float num,sum=0,avg;
    for(i=1;i<argc;i++)
    {
        num=atof(argv[i]);
        sum=sum+num;
    }
    printf("i=%d\n",i);
    printf("sum=%.2f\n",sum);
    avg=sum/(i-1);
    printf("avg=%.3f\n",avg);
    return 0;
}