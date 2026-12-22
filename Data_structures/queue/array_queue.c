/*
 * Queue using an array
 */

#include <stdio.h>
#include <stdlib.h>
struct Queue
{
    int front;
    int rare;
    int *Q;
    int size;
};

void createqueue(struct Queue *q, int size)
{
    q->front = q->rare = -1;
    q->size = size;
    q->Q = (int *)malloc(sizeof(int) * q->size);
}

void enqueue(struct Queue *q,int value)
{
    if(q->rare==q->size-1){
        printf("Queue is full\n");
    }
    else
    {
        //printf("%d is added to queue\n",value);
        q->rare++;
        q->Q[q->rare]=value;
    }
}

void Display(struct Queue q)
{
    if(q.front==q.rare)
    {
        printf("Queue is empty ntg to display\n");
    }    
    else
    {
        for(int i=q.front+1;i<=q.rare;i++)
        {
            printf("%d ",q.Q[i]);
        }
    }
    printf("\n");
}

int dequeue(struct Queue *q)
{
    int x=-1;
    if(q->front==q->rare)
    {
        printf("Queue is empty\n");
    } 
    else
    {
        q->front++;
        x=q->Q[q->front];
    }
    return x;
    
}

int main()
{
    struct Queue q;
    createqueue(&q, 5);
    enqueue(&q, 10);
    enqueue(&q, 20);
    enqueue(&q, 30);
    enqueue(&q, 40);
    enqueue(&q, 50);
    Display(q);
    dequeue(&q); //-->10
    dequeue(&q); //-->20
    dequeue(&q); //-->30
    dequeue(&q); //-->40
    dequeue(&q); //-->50
    dequeue(&q);
    Display(q);
    printf("\n");

}