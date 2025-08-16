/*
--> FIFO (first in first out)
QUEUE ADT(abstact data type)
1-> DATA ( srorage, insertionEnd, Deletionend)
2->Methods (enqueue(rear), dequeue(front),Firstvalue, lstvalue,peekvalue.isEmpty,isFull)

*/



// Queue implementation using Array
/*
backEnd                 FrontEnd
_________________________
|__|__|__|__|__|__|__|__|   --> Size 8
-1 0  1  2  3  4  5  6  7
front                   rear
insert(enqueue):> increment BackEnd
Remove(dequeue):> Remove element at End 0, Shift all elements O(n)


*/

/*
_______________
|__|__|__|__|
-1 0  1  2  3
f,r
*/


#include<stdio.h>
#include<stdlib.h>


struct Queue{
    int size;
    int front;
    int rear;
    int *arr;

};





int isFull(struct Queue *q)

{
    if(q->rear==q->size-1){
        return 1;
    }
    
        return 0;
   
}


int isEmpty(struct Queue *q)

{
    if(q->rear==q->front){
        return 1;
    }
    
        return 0;
   
}

void enqueue(struct  Queue *q, int val )
{
    if(isFull(q)){
        printf("Queue Overflow:\n");
    }
    else{
        q->rear=q->rear+1;
        q->arr[q->rear]=val;
    }
}



int dequeue(struct Queue *q){
    int a=-1;
    if(isEmpty(q)){
        printf("This queue is full::\n");
    }
    else{
        q->front++;
        a=q->arr[q->front];
    }
    return a;
}


int main(){

    struct Queue q;
    q.size=3;
    q.front=q.rear=-1;
    q.arr=(int*)malloc(q.size*sizeof(int));

    // enqueue  Element
    enqueue(&q,12);
    enqueue(&q,15);
    enqueue(&q,16);
    




    printf("Dequeue element %d\n",dequeue(&q));
    printf("Dequeue element %d\n",dequeue(&q));
    printf("Dequeue element %d\n",dequeue(&q));

    if(isEmpty(&q)){
        printf("Queue is empty:\n");
    }
    if(isFull(&q)){
        printf("Queue is full");
    }
    
 return 0;
}