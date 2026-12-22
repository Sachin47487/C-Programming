/*
 * Queue using a linked list
 */

#include <stdio.h>
#include <stdlib.h>


struct Queue
{
    int data;
    struct Queue *next;
}*front=NULL,*rare=NULL;


void enqueue(int value)
{
    struct Queue *new;
    new=(struct Queue*)malloc(sizeof(struct Queue));
    if (new==NULL)
    {
        printf("Failed to create the heap memory!");
        return;
    }
    else
    {
        new->data=value;
        new->next=NULL;
        if(front==NULL)
        {
            front=rare=new;
        }
        else
        {
            rare->next=new;
            rare=new;
        }
    }
}

void display(void)
{
    struct Queue *temp;
    temp=front;
    while(temp)
    {
        printf("%d ",temp->data);
        temp=temp->next;
    }
}

int dequeue(void)
{
    int x=-1;
    if(front==NULL)
    {
        printf("Queue is empty\n");
    }
    else
    {
        struct Queue *temp;
        temp=front;
        front=front->next;
        x=temp->data;
        free(temp);
    }
    return x;
}

int main()
{
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    dequeue();
    enqueue(10);
    display();
}