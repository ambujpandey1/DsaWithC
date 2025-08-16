#include<stdio.h>
#include<stdlib.h>



struct Node{
    int data;
    struct Node * next;

};

void linkdlisttraverse(struct Node*ptr){
    while(ptr!=NULL){
    printf("Element: %d\n",ptr->data);
    ptr=ptr->next;
    }

}



// traverse TC--> O(n)

int main(){
    struct Node* head;
    struct Node* second;
    struct Node* third;
     struct Node* fourth;
    // Allocate memory for nodes in the linked list in Heap*+
    head=(struct Node*)malloc(sizeof(struct Node));
    second=(struct Node*)malloc(sizeof(struct Node));
    third=(struct Node*)malloc(sizeof(struct Node));
    fourth=(struct Node*)malloc(sizeof(struct Node));

    // linked first and second node
    head->data=2;
    head->next=second;

    second->data=34;
    second->next=third;
    

    third->data=56;
    third->next=fourth;

    fourth->data=88;
    fourth->next=NULL;
    

    linkdlisttraverse(head);


    

   return 0;

}