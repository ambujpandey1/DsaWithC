#include<stdio.h>
#include<stdlib.h>




struct Node
{
    int data;
    struct Node* next;
};




int isEmpty(struct Node* top){
    if(top==NULL){
        return 1;
    }else{
        return 0;
    }
}



int isFull(struct Node* top){
struct Node * p=(struct Node*)malloc(sizeof(struct Node));
if(p==NULL){
    return 1;
}else{
    return 0;
}
}



struct Node* push(struct Node* top,int x){
if (isFull(top)){
    printf("Stack overflow:\n");
}else{
    struct Node * n=(struct Node*)malloc(sizeof(struct Node));
    n->data=x;
    n->next=top;
    top=n;
    return top;

}

}




int pop(struct Node**top){
if (isEmpty(*top)){
    printf("Stack underflow:\n");
}else{
    struct Node * n=*top;
    *top =(*top)->next;
    int x=n->data;
    free(n);
    return x;

}

}







void linkdlisttraverse(struct Node*ptr){
    while(ptr!=NULL){
    printf("Element: %d\n",ptr->data);
    ptr=ptr->next;
    }

}


int peek(struct Node* top, int pos){
struct Node* ptr=top;
for(int i=0;(i<pos-1 && ptr!=NULL);i++){
    ptr=ptr->next;
}
if(ptr!=NULL){
    return ptr->data;
}
else{
    return -1;
}
}


int Stacktop(struct Node* top){
    return top->data;
}

int stackBottom(struct Node* top){
    struct Node* ptr = top;

    if (top == NULL) {
        printf("Stack is empty\n");
        return -1; // or any suitable value indicating an empty stack
    }

    while(ptr->next != NULL){
        ptr = ptr->next;
    }
    return ptr->data;
}






int main(){
    struct  Node* top=NULL;
    top=push(top,23);
    top=push(top,78);
    top=push(top,26);




    // linkdlisttraverse(top);
    // int element =pop(&top);
    // printf("Poped Element is : %d\n",element);
    linkdlisttraverse(top);


    for(int i=1;i<=3;i++){
    printf("Value at Posioton %d is :%d\n",i,peek(top,i));
    }


    printf("Top Element is %d:\n",Stacktop(top));
    printf("Stack Bottom Element is %d:\n",stackBottom(top));
    
    return 0;
}

