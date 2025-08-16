#include<stdio.h>
#include<stdlib.h>



struct Node{
    int data;
    struct Node * next;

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










void linkdlisttraverse(struct Node*head){
    struct Node* ptr=head;
    do
    {   
        printf("Element : %d\n",ptr->data);
        ptr=ptr->next;
       
    } while (ptr!=head);
     

    //  or

    // printf("Element : %d\n",ptr->data);
    //     ptr=ptr->next;
    
    // while (ptr!=head){
    //     printf("Element : %d\n",ptr->data);
    //     ptr=ptr->next;
    // }
    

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
    fourth->next=head;
    
    printf("Linked list :\n");
    linkdlisttraverse(head);
    printf("Linked list agter Insertion:\n");
    head=insertatbegning(head,80);
    linkdlisttraverse(head);


    

   return 0;

}