/*
 * Calling a function through a pointer
 */

#include <stdio.h>
int function_01(int ,int);
int main(){
    int a=10, b=20;
    float f1=20.4, f2=20.4;
    int c=function_01(a,b); //--> calling the function deriectly.
    printf("Value C: %d\n",c);
    int (*funPointer)(int,int); //--> funtion declaration
    funPointer=function_01;
    c=funPointer(f1,f2); //--> calling the function in-directly.
    printf("Value C: %d",c);
    
}

int function_01(int a,int b){
    return a+b;
}