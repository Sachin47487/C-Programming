/*
 * Stack written with C++ classes
 */

#include<iostream>
using namespace std;
class stack{
    public:
    int *s;
    int size;
    int top;
};

class ADT{
    public:
    void push(stack *,int );
    void create(stack &);
    void display(stack);
    void pop(stack *);
};


void ADT::push(stack *stk,int value){
    if(stk->top < stk->size-1){
        stk->top++;
        stk->s[stk->top]=value;
    }else{
        cout<<"Stack overflow"<<endl;
    }
}

void ADT::create(stack &stk){
    stk.top=-1;
    cout<<"Enter the size"<<endl;
    cin>>stk.size;
    stk.s=new int[stk.size];
}

void ADT::display(stack stk){
    if(stk.top==-1){
        cout<<"Stack underflow"<<endl;
    }
    else{
        for(int i=0;i<=stk.top;i++){
            cout<<stk.s[i]<<" ";
        }
        cout<<endl;
    }
}

void ADT::pop(stack *stk){
    if(stk->top < -1){
        cout<<"Stack underflow"<<endl;
    }
    else{
        stk->top--;
    }
}

int main(){
    ADT obj;
    stack stk;
    
    obj.create(stk);
    obj.push(&stk,10);
    obj.push(&stk,20);
    obj.push(&stk,30);
    obj.push(&stk,40);
    obj.push(&stk,50);
    obj.display(stk);

    obj.pop(&stk);
    obj.pop(&stk);
    obj.pop(&stk);
    obj.pop(&stk);
    obj.display(stk);
}