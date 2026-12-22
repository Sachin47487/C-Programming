/*
 * Check for matching parentheses
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef struct stack{
    int size;
    char *s;
    int top;
}ST;

void createstack(ST *st,int len){
    st->size=len;
    st->top=-1;
    st->s=(char *)malloc(len);
}


void push(ST *st,char value){
    if((st->top>=-1)&&(st->top<st->size)){
        st->top++;
        st->s[st->top]=value;
    }
    else{
        printf("Stack overflow\n");
    }

}


void pop(ST *st){
    if(st->top==-1){
        printf("Stack is underflow\n");
    }
    else{
        st->top--;
    }

}

int isEmpty(ST st){
    if(st.top==-1){
        return 0;
    }
    else{
        return 1;
    }
}

int main(){
    ST st;
    char *pData="((a+b)(a-b))))";
    int len=strlen(pData);
    createstack(&st,len);

    for(int i=0;i<len;i++){
        if(pData[i]=='('){
            push(&st,pData[i]);
        }
        else if(pData[i]==')'){
            if(isEmpty(st)){
                pop(&st);
            }
            else{
                printf("Error: Paranthesis are not matching\n");
                return 0;
            }
        }
    }

    if(!isEmpty(st)){
        printf("paranthesis are matching\n");
    }
    return 0;
}