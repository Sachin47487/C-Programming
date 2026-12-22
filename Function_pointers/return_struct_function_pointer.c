/*
 * Function pointers involving structures
 */

#include <stdio.h>
struct st* returnFucntion(struct st *v1);
struct st* (*abc(void))(struct st *);
struct st{
    int a;
    int b;
}structVal;

int main(){
    struct st v1,*v2;
    v1.a=10;v1.b=20;
    printf("%d %d\n",v1.a,v1.b);

    struct st* (*ptr)(struct st *v1);
    ptr=abc();
   ptr(&v1);
}

struct st* returnFucntion(struct st *v1){
    v1->a=100;v1->b=200;
    printf("returnFucntion\n");
    return v1;
}

struct st* (*abc(void))(struct st *){
    printf("abc function\n");
    return returnFucntion;
}

