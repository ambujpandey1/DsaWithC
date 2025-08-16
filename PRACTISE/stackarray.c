#include<stdio.h>
#include<stdlib.h>


struct stack
{
    int size;
    int top;
    int* arr;
};


int isEmpty(struct stack  *sp){
    if(sp->top==-1){
        return 1;
    }else{
        return 0;
    }
}


int stackTop(struct stack *sp){
   return sp->arr[sp->top] ;
}



int isFull(struct stack *sp){
    if(sp->top==sp->size-1){
       
       return 1;
    }
    else{
        return 0;
    }
}




int stackBottom(struct stack *sp){
    return sp->arr[0];
}



void push(struct stack* ptr,int val){
       if(isFull(ptr)){
          printf("Satck is overflow");
       }else{
        ptr->top++;
        ptr->arr[ptr->top]=val;
       }
}

int traversestack(struct stack*ptr){
    int i=0;
    while (i<=ptr->top)
    {
        printf("%d ",ptr->arr[i]);
        i++;
    }
    
}


int pop(struct stack *sp){
    if(isEmpty(sp)){
        printf("stack is underflow");
        return -1;
    }else{
        int val=sp->arr[sp->top];
        sp->top--;
        return val;
    }
}


int main(){

struct stack *sp=(struct stack*)malloc(sizeof(struct stack));
sp->size=10;
sp->top=-1;
sp->arr=(int *)malloc(sp->size*sizeof(int));

push(sp,1);
push(sp,2);
push(sp,3);
push(sp,4);
push(sp,5);

// printf("%d\n",stackTop(sp));
// printf("%d\n",stackBottom(sp));
// printf("%d\n",pop(sp));
// printf("%d\n",pop(sp));

traversestack(sp);

 return 0;
}