#include<stdio.h>
#include<stdlib.h>

/*
case1: deleteing the first node ---> O(1)
case2: deley=ting a node in between ----> O(n)
case3: delete the last node ---->O(n)
caase4: delete a node with a given value --->O(1)
*/






struct Node{
    int data;
    struct Node * next;

};

 // case1:
struct Node* deleteatfirstn(struct Node* head){
    struct Node* ptr=head;
    //head=(struct Node*)malloc(sizeof(struct Node));
    head=head->next;
    free(ptr);
    return head;
    
}




// case2:
struct Node* deleteinbetween(struct Node* head, int index){
    struct Node* p=head;
    struct Node* q=head->next;

    //head=(struct Node*)malloc(sizeof(struct Node));
    for(int i=0;i<index-1;i++){
        p=p->next;
        q=q->next;
    }
    p->next=q->next;
    free(q);
    return head;
    
}
     // or    





// struct Node* deleteinbetween(struct Node* head, int index){
//     struct Node* p = head;
//     struct Node* q = NULL;

//     if(index == 0) {
//         head = head->next;
//         free(p);
//         return head;
//     }

//     for(int i = 0; i < index - 1 && p != NULL; i++){
//         p = p->next;
//     }
    
//     if(p == NULL || p->next == NULL){
//         // Handle cases where index is out of bounds
//         return head; // or perform any specific action as needed
//     }

//     q = p->next;
//     p->next = q->next;
//     free(q);
//     return head;
// }






// case 3:
struct Node* deleteatlast(struct Node* head){
    struct Node* p=head;
    struct Node* q=head->next;
    while(q->next!=NULL){
        p=p->next;
        q=q->next;
    }
    
   
    p->next=NULL;
    free(q);
    return head;
    
}



// case4:
struct Node* deletevalue(struct Node* head, int value){
    struct Node* p=head;
    struct Node* q=head->next;

    //head=(struct Node*)malloc(sizeof(struct Node));
    while(q->data!=value && q->next!=NULL){
        p=p->next;
        q=q->next;
    }
    if(q->data==value){
        p->next=q->next;
        free(q);
    }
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
    


    // case1: delete at first:
    // printf("Linked list before deletion:\n");
    // linkdlisttraverse(head);
    // printf("Linked list after deletion:\n");
    // head=deleteatfirstn(head);
    // linkdlisttraverse(head); 


    // case 2: Delete in between
    // printf("Linked list before deletion:\n");
    // linkdlisttraverse(head);
    // printf("Linked list after deletion:\n");
    // int t=2;
    // head=deleteinbetween(head,t);
    // linkdlisttraverse(head); 
    


    // // case 3: delete at last:
    // printf("Linked list before deletion:\n");
    // linkdlisttraverse(head);.
    
    // printf("Linked list after deletion:\n");
    
    // head=deleteatlast(head);
    // linkdlisttraverse(head); 





    // case 4: delete by given value:
    printf("Linked list before deletion:\n");
    linkdlisttraverse(head);
    printf("Linked list after deletion:\n");
    
    head=deletevalue(head,34);
    linkdlisttraverse(head); 
    
    
   return 0;

}