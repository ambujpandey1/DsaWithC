#include<stdio.h>
#include<stdlib.h>

/*
1->Preorder Traversal
root-> left subtree-> right subtree

2->Postorder Traversal
left subtree-> right tree -> root

3-> In order Traversal
left subtree ->root-> right tree
*/





struct node{
    int data;
    struct node* left;
    struct node* right;
};



struct node* createnode(int data){

    struct node*n;
    n=(struct node*)malloc(sizeof(struct node));
    n->data=data;
    n->left=NULL;
    n->right=NULL;
    return n;
}

// preorder traversal

void preorder (struct node* root){
    if(root!=NULL){
        printf("%d ",root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void Postorder(struct node * root){
    if(root!=NULL){
        Postorder(root->left);
        Postorder(root->right);
        printf("%d ",root->data);
    }

}


void inorder(struct node * root){
    if(root!=NULL){
        inorder(root->left);
        printf("%d ",root->data);
        inorder(root->right);
        
    }

}

int main(){



   // consructing root node using function
   struct node *p=createnode(4);
   struct node *p1=createnode(1);
   struct node *p2=createnode(6);
   struct node *p3=createnode(5);
   struct node *p4=createnode(2);

   /*
          4
         / \
        1  6
       / \
       5  2


   */


   // linking the root node with left and right children 
    p->left=p1;
    p->right=p2;
    p1->left=p3;
    p1->right=p4;
    preorder(p);

    printf("\n");

    Postorder(p);

    printf("\n");

    inorder(p);


    return 0;

}