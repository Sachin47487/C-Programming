/*
 * Check for matching brackets of several types
 */

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct stack
{
    int size;
    int top;
    char *s;
} ST;

void createStack(ST *st, int len)
{
    st->size = len;
    st->top = -1;
    st->s = (char *)malloc(len);
}

void push(ST *st, char value)
{
    if (st->top >= -1 && st->top < st->size)
    {
        st->top++;
        st->s[st->top] = value;
    }
}

int isEmpty(ST st)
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

char pop(ST *st)
{
    char ch;
    if (st->top == -1)
    {
        printf("stack underflow\n");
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
    ST st;
    char ch;
    char *exp = "{([a+b]*[a-b])}";
    int len = strlen(exp);
    createStack(&st, len);

    for (int i = 0; i < len; i++)
    {
        if (exp[i] == 40 || exp[i] == 91 || exp[i] == 123)
        {
            push(&st, exp[i]);
        }
        else if (exp[i] == 41 || exp[i] == 93 || exp[i] == 125)
        {
            if (isEmpty(st))
            {
                printf("Error: Brace mismatch: %c\n",exp[i]);
                return 0;
                
            }
            else
            {
                ch=pop(&st);
                if((ch==exp[i]-1)||(ch==exp[i]-2))
                {
                    printf("Brace is Matched: %c\n",exp[i]);
                }
                else
                {
                    printf("Braces are mis-matched: %c\n",ch);
                    return 0;
                }
            }
        }
    }

    if(!isEmpty(st))
    {
        printf("Brace is mis-matched in stack: %c",st.s[st.top]);
    }
    return 0;
}