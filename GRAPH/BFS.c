#include<stdio.h>
#include<stdlib.h>

struct queue
{
    int size;
    int f;
    int r;
    int *arr;
};

int isEmpty(struct queue* q){
    if(q->r==q->f){
        return 1;
    }
    else{
        return 0;
    }
}

int isFull(struct queue* q){
    if(q->r==q->size-1){
        return 1;
    }
    return 0;
}


void enqueue(struct queue* q,int val){
    if(isFull(q)){
        printf("\nThis queue is full!\n");

    }
    else{
        q->r++;
        q->arr[q->r]=val;
    }
}



int dequeue(struct queue *q){
    int a=-1;
    if(isEmpty(q)){
        printf("This queue is empty:");
    }
    else{
        q->f++;
        a=q->arr[q->f];
    }
    return a;
}



int main(){

    struct  queue q;
    q.size=4000;
    q.f=q.r=0;
    q.arr=(int*)malloc(q.size*sizeof(int));

    // bfs implementation

    int node;
    int i=4; // it can change
    int visited[7]={0,0,0,0,0,0,0};
    int a[7][7]={
        {0,1,1,1,0,0,0},
        {1,0,1,0,0,0,0},
        {1,1,0,1,1,0,0},
        {1,0,1,0,1,0,0},
        {0,0,1,1,0,1,1},
        {0,0,0,0,1,0,0},
        {0,0,0,0,1,0,0},
    };


    printf("%d\n",i);
    visited[i]=1;
    enqueue(&q,i);// enqueue i for exploration

    while(!isEmpty(&q)){
        int node=dequeue(&q);
        for(int j=0;j< 7;j++){
            if(a[node][j]==1 && visited[j]==0){
                printf("%d ",j);
                visited[j]=1;
                enqueue(&q,j);
            }
        }
    }

    
    
return 0;
}

