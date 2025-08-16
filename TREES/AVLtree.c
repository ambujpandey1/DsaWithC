/*

WHY DO WE NEED AN AVL TREE?
- Almost All the operation in Binary Search tree  are order O( H ) where H is the height of the tree
-If we dont plan our trip properly this height can get as high as N where N is the number of nodes in BST is skewed Tree
-tugaranti an upper bound up o (lag) for all  these operations we use in balanced tree.


WHAT IS AN AVL TREE?
-Height balanced search trees.
- height diffrenece between heights of left and right subtrees for every node is less then or equal to 1.
- balanced factor=height of right subtree- height of left subtree.
-can be -1,0 or 1 for a node to be balanced in a binary search tree
- can be -1,0,or 1 for all nodes of an avl tree


|bf| <= 1

*/



/*

AVL RFOTATION  

AVL  ROTAtion are used in  which BST are balaced tree

-LL rotation in AVL tree?  (left rotate rotaion)
      11
      /      
     9        9
    /        / \
   4        4   11



-RR rotaion in AVL tree?   ( right rotate tree)
      4
       \
        9          9
         \        /  \
        11      4    11



  -LR rotation in avl tree?
    2 rotation are exist in theas
    7
    /
    4         5
    \        /  \
     5      4    7





- RL rotation in AVL tree?
     7
      \
       11      10
       /      /  \
      10      7   11
*/






 /*
 Rotate operations
 we can perform rotate operations to balance a binary search tree such that newly formed trees satisfy all the properties of bst Rotate operations
 1. Left to rotate with respect a node - Nodded moved towards the left
 2. Writh rotate W R T a node - Node is moved towards the right


     9 
    / \      LEFT ROTATION ->         15
    8  15    <-RIGHT ROTATION        / \
       / \                           9   20
      11  20                        / \
                                   8   11





 */


/*

BALANCING A AVL TREE AFTER INSERTON
1- For a left-left insert -right rotate one's wrt the first imbalance node
2- FOR A RIGHT - RIGHT INSERTION - left rotate once wrt the first imbalanced node
3- for a left - right insertion - left rotate once and then right rotate once
4- for a right - left insertion - right rotete once(child of fib) and then left rotete once


*/