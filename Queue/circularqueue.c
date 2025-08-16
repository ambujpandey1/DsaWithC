// circular implementation using array
// i=(i+1)/size

#include <stdio.h>
#include <stdlib.h>

struct cQueue
{
    int size;
    int front;
    int rear;
    int *arr;
};

int isFull(struct cQueue *q)

{
    if ((q->rear + 1) % q->size == q->front)
    {
        return 1;
    }

    return 0;
}

int isEmpty(struct cQueue *q)

{
    if (q->rear == q->front)
    {
        return 1;
    }

    return 0;
}

void enqueue(struct cQueue *q, int val)
{
    // if(isFull(q)){
    //     printf("Queue Overflow:\n");
    // }
    // else{
    //     q->rear=q->rear+1;
    //     q->arr[q->rear]=val;
    // }

    if ((q->rear + 1) % q->size == q->front)
    {
        printf("Queue uverflow:\n");
    }
    else
    {
        q->rear = (q->rear + 1) % q->size;
        q->arr[q->rear] = val;
        printf("Enqueue element is : %d\n",val);
    }
}

int dequeue(struct cQueue *q)
{
    // int a=-1;
    // if(isEmpty(q)){
    //     printf("This queue is full::\n");
    // }
    // else{
    //     q->front++;
    //     a=q->arr[q->front];
    // }
    // return a;

    int a = -1;
    if (q->rear == q->front)
    {
        printf("Empty queue:\n");
    }
    else
    {
        q->front = (q->front + 1) % q->size;
        a = q->arr[q->front];
    }

    return a;
}

int main()
{

    struct cQueue q;
    q.size = 4;
    q.front = q.rear = 0;
    q.arr = (int *)malloc(q.size * sizeof(int));

    // enqueue  Element
    enqueue(&q, 12);
    enqueue(&q, 15);
    enqueue(&q, 16);
    enqueue(&q, 11);

    // printf("Dequeue element %d\n", dequeue(&q));
    // printf("Dequeue element %d\n", dequeue(&q));
    // printf("Dequeue element %d\n", dequeue(&q));
    //  enqueue(&q, 12);
    //   enqueue(&q, 14);
    //   enqueue(&q, 19);
      

    //  printf("Dequeue element %d\n", dequeue(&q));
    //  printf("Dequeue element %d\n", dequeue(&q)); 
    //  printf("Dequeue element %d\n", dequeue(&q));
      



    if (isEmpty(&q))
    {
        printf("Queue is empty:\n");
    }
    if (isFull(&q))
    {
        printf("Queue is full");
    }
   

    return 0;
}