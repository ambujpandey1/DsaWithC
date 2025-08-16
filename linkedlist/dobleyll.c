#include<stdio.h>
#include<stdlib.h>



struct Node{
    int data;
    struct Node * next;
    struct Node* prev;

};



struct Node* insertatbegning(struct Node*head, int data){
    struct Node * ptr=(struct Node*)malloc(sizeof(struct Node));
    ptr->data=data;
    struct Node* p=head->next;
    while(p->next!=head){
        p=p->next;
    }
    // at this point p points the last node of this circular  node
    p->next=ptr;
    ptr->next=head;
    head=ptr;
    return head;
}









void linkdlisttraverse(struct Node* head) {
    struct Node* ptr = head;
    
    printf("Traversal in forward direction:\n");
    while (ptr != NULL) {
        printf("%d ", ptr->data);
        ptr = ptr->next;
    }
    
    printf("\nTraversal in reverse direction:\n");
    ptr = head;
    while (ptr->next != NULL) {
        ptr = ptr->next;
    }
    
    while (ptr != NULL) {
        printf("%d ", ptr->data);
        ptr = ptr->prev;
    }
    printf("\n");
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
    head->prev=NULL;

    second->data=34;
    second->next=third;
    second->prev=head;
    

    third->data=56;
    third->next=fourth;
    third->prev=second;

    fourth->data=88;
    fourth->next=NULL;
    fourth->prev=third;
    
    printf("Linked list :\n");
    linkdlisttraverse(head);
    // printf("Linked list agter Insertion:\n");
    // head=insertatbegning(head,80);
    // linkdlisttraverse(head);


    

   return 0;

}