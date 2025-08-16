/*
INFIX:--> Two Types
a+b, p/q,a-b,a-4,a*b etc
oprand<OPRATOR>oprand

1-PREFIX:
<OPRATOR>>oprand1><oprand2>
+ab,-pq
-xy,*pb


2-POSTFIX:
<oprand1><oprand2><oprator>
ab+
xy-
pq*

*/

/*
CONVERT FROM ONE FORM TO ANOTHER

INFIX        PREFIX         POSTFIX
a*b          *ab             ab*
a-b          -ab             ab-

A*(B+C)*D    **A+BC          ABC+*D*

X-Y*Z -->(X-(Y*Z)) -X*YZ       XYZ*-
p-q-r/a-->((p-q)-(r/a)) --pq/ra  pq-ra/-

(m-n)*(p+q)  *-mn+pq       mn-pq+*

*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct stack
{
    int size;
    int top;
    char *arr;
};

void push(struct stack *ptr, char val)
{
    if (isFull(ptr))
    {
        printf("Stack Overflow! Cannot push %d to the stack\n", val);
    }
    else
    {
        ptr->top++;
        ptr->arr[ptr->top] = val;
    }
}

char pop(struct stack *ptr)
{
    if (isEmpty(ptr))
    {
        printf("Stack Underflow! Cannot pop from the stack\n");
        return -1;
    }
    else
    {
        char val = ptr->arr[ptr->top];
        ptr->top--;
        return val;
    }
}

int isEmpty(struct stack *ptr)
{
    if (ptr->top == -1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int isFull(struct stack *ptr)
{
    if (ptr->top == ptr->size - 1)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int precedence(char ch)
{
    if (ch == '*' || ch == '/')
    {
        return 1;
    }
    else if (ch == '+' || ch == '-')
    {
        return 2;
    }
    else
    {
        return 0;
    }
}
int isoprator(char ch)
{
    if (ch == '+' || ch == '-' || ch == '*', ch == '/')
    {
        return 1;
    }
    else
    {
        return 0;
    }
}


int stackTop(struct stack* sp){
    return sp->arr[sp->top];
}

char *infixtopostfix(char *infix)
{
    struct stack *sp = (struct stack *)malloc(sizeof(struct stack));
    sp->size = 10;
    sp->top = -1;
    sp->arr = (char *)malloc(sp->size * sizeof(char));
    char *postfix = (char *)malloc((strlen(infix) + 1) * sizeof(char));
    int i = 0; // Track infix Travarsal
    int j = 0; // Track postfix addition

    while (infix[i] != '\0')
    {
        if (!isoprator(infix[i]))
        {
            postfix[j] = infix[i];
            i++;
            j++;
        }
        else
        {
            if (precedence(infix[i] > precedence(stackTop(sp))))
            {
                push(sp, infix[i]);
                i++;
            }
            else
            {
                postfix[j] = pop(sp);
                j++;
            }
        }
    }

    while (!isEmpty(sp))
    {
        postfix[j] = pop(sp);
    }

    postfix[j] = '\0';
    return postfix;
}

int main()
{

    char *infix = "a-b+t/6";
    printf("Postfix is %s", infixtopostfix(infix));
    return 0;
}
