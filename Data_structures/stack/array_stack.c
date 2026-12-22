/*
 * Stack using an array
 */


/*
push(struct stack *, int );
pop(struct stack *);
peek(struct stack , int );  //-->print the stack value of given position.
stackTop(struct stack );
isEmpty(struct stack );
isFull(struct stack );
create(struct stack );
Display(struct stack );
*/

#include <stdio.h>
#include <stdlib.h>

typedef struct STACK{
    int size;
    int top;
    int *s;
}stack;

void createStack(stack *stk);
void push(stack *stk,int vlaue);
void displayStack(stack stk);
void popStack(stack *stk);
void peekStack(stack stk, int index);

int main(){
    stack stk;
    createStack(&stk);

    push(&stk,1);
    push(&stk,2);
    push(&stk,3);
    push(&stk,4);
    push(&stk,5); 


    // popStack(&stk);
    // popStack(&stk);
    // popStack(&stk);
    // popStack(&stk);
    // popStack(&stk);

    displayStack(stk);
    peekStack(stk,5);
    peekStack(stk,3);
}

void createStack(stack *stk){
    printf("Enter the size of the stack\n");
    scanf("%d",&stk->size);
    stk->top=-1;
    stk->s=(int *)malloc(sizeof(int)*stk->size);
}

void displayStack(stack stk){
    int i;
    if(stk.top==-1){
        printf("\nStack underflow\n");
    }else{ 
        for(i=0;i<=stk.top;i++){
            printf("%d ",stk.s[i]);
        }
    }

    
}

void push(stack *stk,int value){
   
    if(stk->top==stk->size-1){
        printf("Stack overflow\n");
    }
    else{
        stk->top++;
        stk->s[stk->top]=value;
    }
}

void popStack(stack *stk){
    if(stk->top==-1){
        printf("Stack underflow\n");
    }
    else{
        stk->top--;
    }
}

void peekStack(stack stk, int index){
    if(stk.top==-1){
        printf("\nStack underflow\n");
    }else{
        if(index > 0  && index <= stk.top+1){
             printf("\n%d ",stk.s[stk.top-index+1]);
        }else{
            printf("invalide index\n");
        }
    }
    printf("\ntop position is %d",stk.top);
}




