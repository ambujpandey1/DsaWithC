#include <stdio.h>
#include <stdlib.h>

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

void insertbst(struct node *root, int element)
{
    struct node *prev = NULL;

    while (root != NULL)
    {
        prev = root;
        if (element == root->data)
        {
            printf("Can not insert %d . already in BST", element);
            return;
        }
        else if (element < root->data)
        {
            root = root->left;
        }
        else
        {
            root = root->right;
        }
    }
    struct node *new = createnode(element);
    if (element < prev->data)
    {
        prev->left = new;
    }
    else
    {
        prev->right = new;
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

    insertbst(p, 6);
    printf("%d", p->right->right->data);

    return 0;
}


