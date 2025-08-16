#include<stdio.h>
#include<stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

void insertAtBeginning(struct Node** head, int data) {
    struct Node* new_Node = (struct Node*)malloc(sizeof(struct Node));
    new_Node->data = data;
    new_Node->next = *head;
    *head = new_Node;
}

void display(struct Node* node) {
    while (node != NULL) {
        printf("%d -> ", node->data);
        node = node->next;
    }
    printf("NULL\n");
}

int main() {
    struct Node* head = NULL;
    printf("Enter the data (Enter 0 to stop): ");
    int t = -1; // Initialize t to a non-zero value:


    while (t != 0) {
        scanf("%d", &t);
        if (t != 0) {
            insertAtBeginning(&head, t);
            printf("Linked List: ");
            display(head);
            printf("Enter the data (Enter 0 to stop): ");
        }
    }

    printf("Final Linked List: ");
    display(head);

    return 0;
}
