#include <stdio.h>
#include <stdlib.h>

// time complexicity  log(n) to n
//  serching element in BST BY recursively


struct node
{
    int data;
    struct node *left;
    struct node *right;
};

struct node *createnode(int data)
{

    struct node *n;
    n = (struct node *)malloc(sizeof(struct node));
    n->data = data;
    n->left = NULL;
    n->right = NULL;
    return n;
}


struct node* searchkeyinBST(struct node *root, int key)
{
    if (root == NULL)
    {
        return NULL;
    }
    if (root->data == key)
    {
        return root;
    }
    else if (key > root->data)
    {
        return searchkeyinBST(root->right, key);
    }
    else
    {
        return searchkeyinBST(root->left, key);
    }
}

int main()
{

    // consructing root node using function
    struct node *p = createnode(5);
    struct node *p1 = createnode(3);
    struct node *p2 = createnode(6);
    struct node *p3 = createnode(1);
    struct node *p4 = createnode(4);

    /*
           5
          / \
         3   6
        / \
        1  4


    */

    // linking the root node with left and right children
    p->left = p1;
    p->right = p2;
    p1->left = p3;
    p1->right = p4;

    
    struct node* n=searchkeyinBST(p, 6);
    if(n!=NULL){
    printf("\n found :%d", n->data);
    }
    else{
        printf("\nElement not found:");
    }

    return 0;
}