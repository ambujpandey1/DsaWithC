#include<stdio.h>
#include<stdlib.h>


//LIFO
// using array implementation (-1) starting index
// time complexicity is O(1) all operation;



struct stack{
    int size;
    int top;
    int*arr;
};

int isfull(struct stack *ptr){
    if(ptr->top==ptr->size-1){
        return 1;
    }else{
        return 0;
    }

}

int isempty(struct stack *ptr){
    if(ptr->top==-1){
        return 1;
    }else{
        return 0;
    }
    
}

void push(struct stack* ptr, int valu){
    if(isfull(ptr)){
        printf("stack overflow: can not push %d to the stack:\n",valu);
       
    }else{
        ptr->top++;
        ptr->arr[ptr->top]=valu;

    }
}


int pop(struct stack* ptr){
    if(isempty(ptr)){
        printf("stack underflow: can not pop to the stack:\n");
        return -1;
    }else{
        int val=ptr->arr[ptr->top];
        ptr->top--;
        return val;

    }
}

int stackTop(struct stack* sp){
    return sp->arr[sp->top];
}

int stackBottom(struct stack* sp){
    return sp->arr[0];
}


int traversestack(struct stack*ptr){
    int i=0;
    while (i<=ptr->top)
    {
        printf("%d ",ptr->arr[i]);
        i++;
    }
    
}


int main(){  

struct stack *sp=(struct stack *)malloc(sizeof(struct stack));
sp->size=10;
sp->top=-1;
sp->arr=(int *)malloc(sp->size*sizeof(int));
// printf("Stack has been created succesfully\n");
// printf("before pushing Full: %d\n",isfull(sp));
// printf("before pushing Empty: %d",isempty(sp));


// printf("\nafter push:\n");
push(sp,88);
push(sp,89);
push(sp,90);
push(sp,91);

traversestack(sp);

// printf("after pushing Full:%d\n",isfull(sp));
// printf("after pushing empty:%d\n",isempty(sp));

// printf("poped %d from the stack:\n",pop(sp));
// printf("poped %d from the stack:\n",pop(sp));
// printf("poped %d from the stack:\n",pop(sp));



// printf("Top element is: %d\n",stackTop(sp));
// printf("Bottom element is: %d\n",stackBottom(sp));
   
return 0;
}