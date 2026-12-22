/*
 * A function that returns a function pointer
 */

#include <stdio.h>
void sum(int a,int b);
void (*abc(float,char))(int,int);
int drive(int a,int b);
int main(){
    int i=10,j=20,k=0;
    void (*p)(int ,int);
    p=abc(10.30,'c');
    (*p)(i,j); //--> function call
    printf("k=%d\n",k);
}

//int (*)(int , int)abc(void) //--> #error
void (*abc(float f,char ch))(int,int){
    return sum;
}

void sum(int m, int n){
    printf("sum function is called\n");
    printf("%d\n",m+n);
}