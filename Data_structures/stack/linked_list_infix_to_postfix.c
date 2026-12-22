/*
 * Infix to postfix using a linked-list stack
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct SLL
{
    char data;
    struct SLL *next;
} SL;

SL *headptr = NULL;

int isOperand(char value)
{
    if ((value == '+') || (value == '-') || (value == '*') || (value == '/'))
        return 0;
    else
        return 1;
}

int precedence(char value)
{
    if ((value == '*') || (value == '/'))
    {
        return 2;
    }
    else if ((value == '+') || (value == '-'))
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

void push(char value)
{
    SL *new = (SL *)malloc(sizeof(SL));
    new->data = value;
    new->next = headptr;
    headptr = new;
}

char pop()
{
    SL *temp;
    char ch = -1;
    if (headptr != NULL)
    {
        temp = headptr;
        headptr = headptr->next;
        ch = temp->data;
        free(temp);
    }
    else
    {
        printf("satck underflow\n");
    }
    return ch;
}

char *in2post(char *infix)
{
    int i = 0, j = 0;
    char *postfix;
    int len = strlen(infix);
    postfix = (char *)malloc((len + 2) * sizeof(char));
    while (infix[i] != '\0')
    {
        if (isOperand(infix[i]))
        {
            postfix[j++] = infix[i++];
        }
        else
        {
            if(precedence(infix[i]) > precedence(headptr->data))
            {
                push(infix[i++]);
            }
            else
            {
                postfix[j++] = pop();
            }
        }
    }

    while(headptr!=NULL)
    {
        postfix[j++]=pop();
    }
        postfix[j]='\0';
    return postfix;
}

int main()
{
    char *infix = "a+b*c-d/e";
    push(' ');  // if we are not push this we get segmentation fault in line 77
    char *postfix = in2post(infix);
    printf("%s\n", postfix);
    return 0;
}