/*
 * Stack using a linked list
 */

#include <stdio.h>
#include <stdlib.h>

struct Node
{
    char data;
    struct Node *next;
} *top = NULL;

void push(int x)
{
    struct Node *new;
    new = (struct Node*)malloc(sizeof(struct Node));
    if (new == NULL)
    {
        printf("Stack is full\n");
    }
    else
    {
        new->data = x;
        new->next = top;
        top = new;
    }
}

int pop(){
    struct Node *t;
    int x=-1;
    if(top==NULL){
        printf("stack is empty\n");
    }
    else{
        t=top;
        top=top->next;
        x=t->data;
        free(t);
    }
    return x;
}

void Display(){
    struct Node *p;
    p=top;
    while(p!=NULL){
        printf("%d ",p->data);
        p=p->next;
    }
    printf("\n");
}

int main(){
    push(10);
    push(20);
    push(30);
    Display();
    printf("%d\n",pop());
    Display();
    printf("%d\n",pop());
    Display();
}