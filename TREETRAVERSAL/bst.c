#include<stdio.h>
#include<stdlib.h>

struct Node
{
   int data;
   struct Node* left;
   struct Node* right;
};


struct Node* newNode(int data){
    struct Node* node=(struct Node*)malloc(sizeof(struct Node));
    node->data=data;
    node->left=NULL;
    node->right=NULL;
    return node;
}

struct Node* insertNode(struct Node* node, int data){
    if(node==NULL){
        return newNode(data);
    }
    else if(data < node->data){
        node->left=insertNode( node->left,data);
    }
    else if(data > node->data){
        node->right=insertNode( node->right,data);
    }
    return node;
}

void printPreorder(struct Node *node){
    if(node==NULL){
        return;
    }
    printf("%d ",node->data);
    printPreorder(node->left);
    printPreorder(node->right);

}
   
void printInorder(struct Node *node){
    if(node==NULL){
        return;
    }
    
    printInorder(node->left);
    printf("%d ",node->data);
    printInorder(node->right);

}

void printPostorder(struct Node *node){
    if(node==NULL){
        return;
    }
    
    printPostorder(node->left);
    printPostorder(node->right);
    printf("%d ",node->data);

}

struct Node* search(struct Node* root, int key){
    if(root==NULL || key==root->data){
     return root;
    }
     if(key < root->data){
        return search(root->left,key);
    }
    
        return search(root->right,key);
}

   
int main(){
    struct Node *root=NULL;
    root=insertNode(root,50);
    insertNode(root,30);
    insertNode(root,70);
    insertNode(root,20);
    insertNode(root,40);
    insertNode(root,60);
    insertNode(root,80);
    
    // printf("Preorde traversal of binary tree is : ");
    // printPreorder(root);
    // printf("\nIneorde traversal of binary tree is : ");
    // printInorder(root);
    // printf("\nPostorde traversal of binary tree is : ");
    // printPostorder(root);
    
    int key = 11;
if (search(root, key) == NULL) {
    printf("\n%d Not found", key);
} else {
    printf("\n%d key is found", key);
}

key = 60;
if (search(root, key) == NULL) {
    printf("\n%d Not found", key);
} else {
    printf("\n%d key is found", key);
}

    

    
    return 0;
}


