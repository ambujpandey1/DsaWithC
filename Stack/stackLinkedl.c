// Implementation of stack using Linked List:
// increment and deletion ---> O(1)
/*
push()
pop()
peek()
isEmpty()
IsFull()
stackTop()
Stackdown()
*/

#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

int isEmpty(struct Node *top)
{
    if (top == NULL)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

int isFull(struct Node *top)
{
    struct Node *p = (struct Node *)malloc(sizeof(struct Node));
    if (p == NULL)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}

struct Node *push(struct Node *top, int x)
{
    if (isFull(top))
    {
        printf("Stack overflow:\n");
    }
    else
    {
        struct Node *n = (struct Node *)malloc(sizeof(struct Node));
        n->data = x;
        n->next = top;
        top = n;
        return top;
    }
}

int pop(struct Node **top)
{
    if (isEmpty(*top))
    {
        printf("Stack underflow:\n");
    }
    else
    {
        struct Node *n = *top;
        *top = (*top)->next;
        int x = n->data;
        free(n);
        return x;
    }
}

void linkdlisttraverse(struct Node *ptr)
{
    while (ptr != NULL)
    {
        printf("Element: %d\n", ptr->data);
        ptr = ptr->next;
    }
}

int main()
{
    struct Node *top = NULL;
    top = push(top, 23);
    top = push(top, 78);
    top = push(top, 26);

    linkdlisttraverse(top);
    int element = pop(&top);
    printf("Poped Element is : %d", element);
    linkdlisttraverse(top);

    return 0;
}























// #include <stdio.h>
// #include <stdlib.h>

// struct Node {
//     int data;
//     struct Node* next;
// };

// int isEmpty(struct Node* top) {
//     return (top == NULL);
// }

// int isFull() {
//     struct Node* p = (struct Node*)malloc(sizeof(struct Node));
//     int isFullCheck = (p == NULL);
//     free(p);
//     return isFullCheck;
// }

// struct Node* push(struct Node* top, int x) {
//     if (isFull()) {
//         printf("Stack overflow:\n");
//         return top; // Returning the unchanged top pointer
//     } else {
//         struct Node* n = (struct Node*)malloc(sizeof(struct Node));
//         n->data = x;
//         n->next = top;
//         top = n;
//         return top;
//     }
// }

// struct Node* pop(struct Node* top) {
//     if (isEmpty(top)) {
//         printf("Stack underflow:\n");
//         return top; // Returning the unchanged top pointer
//     } else {
//         struct Node* temp = top;
//         top = top->next;
//         free(temp);
//         return top;
//     }
// }

// int peek(struct Node* top) {
//     if (isEmpty(top)) {
//         printf("Stack is empty\n");
//         return -1; // Return some invalid value to indicate empty stack
//     } else {
//         return top->data;
//     }
// }

// void stackTop(struct Node* top) {
//     if (isEmpty(top)) {
//         printf("Stack is empty\n");
//     } else {
//         printf("Top element: %d\n", top->data);
//     }
// }

// void stackDown(struct Node* top) {
//     printf("Stack elements:\n");
//     while (top != NULL) {
//         printf("%d\n", top->data);
//         top = top->next;
//     }
// }

// int main() {
//     struct Node* top = NULL;
//     top = push(top, 23);
//     top = push(top, 78);
//     top = push(top, 26);

//     stackDown(top); // Display all elements in the stack
//     stackTop(top); // Display the top element
//     top = pop(top); // Pop an element
//     stackDown(top); // Display all elements after popping one

//     return 0;
// }
