/*
 * Circular queue using an array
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
    q->front = q->rare = 0;
    q->size = size+1;
    q->Q = (int *)malloc(sizeof(int) * q->size);
}

void enqueue(struct Queue *q,int value)
{
    if((q->rare+1)%q->size==q->front){
        printf("Queue is full\n");
    }
    else
    {
        //printf("%d is added to queue\n",value);
        q->rare=(q->rare+1)%(q->size); //--> logic which will reset after the queue is full and also it will do incriment.
        q->Q[q->rare]=value;
    }
}

void Display(struct Queue q)
{
    int i=q.front+1;
    do
    {
        printf("%d ",q.Q[i]);
        i=(i+1)%q.size;
    } while (i!=((q.rare+1)%q.size));  //while(i!=q.front); by using this while loop we fail [-, -(F), 10, 20, 30, 40(R)]
    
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
        q->front=(q->front+1)%(q->size); //--> logic which will reset after the queue is full and also it will do incriment.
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
    dequeue(&q);
    Display(q);




    
    enqueue(&q, 10);
    Display(q);
    printf("\n");

}