/*
 * Dispatch table of function pointers
 */

#include<stdio.h>
int sum(int a, int b);
int mul(int a, int b);
int div(int a, int b);
int sub(int a,int b);
typedef int(*ptr)(int,int); //-->declaration

int main(){
    ptr arr[4]={sum,mul,div,sub};
    for(int i=0;i<4;i++){
        arr[i](10,20);
    }
}

int sum(int a,int b){
    printf("Sum is called\n");
}

int mul(int a, int b){
    printf("Mul is called\n");
}

int div(int a, int b){
    printf("Div is called\n");
}

int sub(int a, int b){
    printf("Sub is called\n");
}
