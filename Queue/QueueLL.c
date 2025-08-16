// queue implementation using linked list


#include <stdio.h>
#include <stdlib.h>

struct Node *f = NULL;
struct Node *r = NULL;

struct Node
{
    int data;
    struct Node *next;
};


void enqueue( int val)
{
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    if (n == NULL)
    {
        printf("Queue is full:\n");
    }
    else
    {
        n->data = val;
        n->next = NULL;
        if (f == NULL)
        {
            f = r = n;
        }
        else
        {
            r->next = n;
            r = n;
        }
    }
}



int dequeue()
{     int val=-1;
    struct Node *ptr=f ;
    if (f == NULL)
    {
        printf("Queue is Empty:\n");
    }
    else
    {
      f=f->next;
      val=ptr->data;
      free(ptr);

    }
    return val;
}

void display(struct Node *node)
{
    printf("Printing the element of this linked list:\n");
    while (node != NULL)
    {
        printf("%d -> ", node->data);
        node = node->next;
    }
    printf("NULL\n");
}



int main()
{

    display(f);
    printf("Dequeue element %d\n",dequeue());
    enqueue( 34);
    enqueue( 37);
    enqueue( 31);
    enqueue( 3);
    display(f);

    printf("Dequeue element %d\n",dequeue());
    printf("Dequeue element %d\n",dequeue());
     display(f);


    return 0;
}