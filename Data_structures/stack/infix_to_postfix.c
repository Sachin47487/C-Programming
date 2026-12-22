/*
 * Infix to postfix using an array stack
 */

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct stack
{
    int top;
    int size;
    char *s;
};
void createstack(struct stack *st, int infixLength)
{
    st->top = -1;
    st->size = infixLength;
    st->s = (char *)malloc(infixLength);
}

int isEmpty(struct stack st)
{
    if (st.top == -1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int isOperator(char value)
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

void push(struct stack *st, char value)
{
    if ((st->top >= -1) && (st->top < st->size))
    {
        st->top++;
        st->s[st->top] = value;
    }
    else
    {
        printf("stack overflow\n");
    }
}

char pop(struct stack *st)
{
    char ch;
    if (st->top == -1)
    {
        printf("Stack underflow\n");
    }
    else
    {
        ch = st->s[st->top];
        st->top--;
    }
    return ch;
}
int main()
{
    char *infix = "a+b*c-d/e";
    int infixLength = strlen(infix);
    char *postfix = (char *)malloc(infixLength + 1);
    struct stack st;
    createstack(&st, infixLength);
    int i = 0;
    int j = 0;
    while (infix[i] != '\0')
    {
        if (isOperator(infix[i]))
        {
            postfix[j++] = infix[i++];
        }
        else
        {
            if (precedence(infix[i]) > precedence(st.s[st.top]))
            {
                push(&st, infix[i++]);
            }
            else
            {
                postfix[j++] = pop(&st);
            }
        }
    }
    while (st.top != -1)
    {
        postfix[j++] = pop(&st);
    }
    postfix[j] = '\0';

    printf("%s ",postfix);
}