#include<stdio.h>
#include<stdlib.h>

/*
case1: insert at begining  --->TC==  O(1)0
case2: insert in between   -----> O(n)
case3: insert at the end   -----> O(n)
case4: insert after a node  -----> O(1)


*/

struct Node{
    int data;
    struct Node * next;

};



struct Node* insertatbegning(struct Node*head, int data){
    struct Node * ptr=(struct Node*)malloc(sizeof(struct Node));
    ptr->next=head;
    ptr->data=data;
    return ptr;
}


struct Node* insertinbetween(struct Node* head,int data, int index){
    struct Node * ptr=(struct Node*)malloc(sizeof(struct Node));
    struct Node *p=head;
    int i=0;
    while (i!=index-1)
    {
        p=p->next;
        i++;
    }
    ptr->data=data;
    ptr->next=p->next;
    p->next=ptr;
    
    return head;

}

struct Node* insertatend(struct Node*head, int data){
   struct Node * ptr=(struct Node*)malloc(sizeof(struct Node));
    ptr->data=data;
    struct Node *p=head;
    while (p->next!=NULL)
    {
        p = p->next;   
    }
    p->next=ptr;
    ptr->next=NULL;
    return head;
    
}



struct Node* insertafternode(struct Node*head,struct Node*previosnode, int data){
   struct Node * ptr=(struct Node*)malloc(sizeof(struct Node));
    ptr->data=data;
    ptr->next=previosnode->next;
    previosnode->next=ptr;

    return head;
    
}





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
    
     // case 1: insert at begning
    //linkdlisttraverse(head);
    // head=insertatbegning(head,56);
    // linkdlisttraverse(head);
    

    // // case 2: insert in begning;
    // linkdlisttraverse(head);
    // printf("\n");
    // head=insertinbetween(head,45,3);
    // linkdlisttraverse(head);



    // // case 3: insert at End;
    // linkdlisttraverse(head);
    // printf("\n");
    // head=insertatend(head,99);
    // linkdlisttraverse(head);



    // case 4: insert after node;
    linkdlisttraverse(head);
    printf("\n");
    head=insertafternode(head,third,76);
    linkdlisttraverse(head);



    

   return 0;

}