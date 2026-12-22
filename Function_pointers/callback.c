/*
 * Passing a function as a callback
 */

#include <stdio.h>
int callbackFunction(int ,int,int (*)(int, int));
int callingFunction(int,int);
int main(){
    callbackFunction(10,20,callingFunction);

}
int callingFunction(int a,int b){
    return a+b;
}

int callbackFunction(int a,int b,int (*funPointer)(int,int)){
    int c=funPointer(a,b);
    printf("CallingFunction: %d\n",c);
}
