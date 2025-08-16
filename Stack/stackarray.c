#include<stdio.h>
#include<stdlib.h>


//LIFO
// using array implementation (-1) starting index





struct stack{
    int size;
    int top;
    char*arr;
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

void push(struct stack* ptr, char valu){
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
        char val=ptr->arr[ptr->top];
        ptr->top--;
        return val;

    }
}

int parenthesusmaatch(char * exp){
    // create and initilise the stack
    struct stack * sp;
    sp->size=100;
    sp->top=-1;
    sp->arr=(char *)malloc(sp->size*sizeof(char));

    for(int i=0; exp[i]!='\0';i++){
        if(exp[i]=='('){
            push(sp,'(');

        }else if(exp[i]==')'){

if(isempty(sp)){
    return 0;
}

pop(sp);
        }
    }
    if(isempty(sp)){
        return 1;
    }else{
        return 0;
    }
}




int main(){  

char* exp="((8*(9))";

 // check parenthesis is amtching or not
 if(parenthesusmaatch(exp)){
    printf("The parenthesis is matching:");
 }
 else{
    printf("The parenthesis is not matching:");
 }
   
return 0;
}