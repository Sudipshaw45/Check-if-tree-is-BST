#include <stdio.h>
#include <stdlib.h>
#include <limits.h> 


struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};


struct Node* newNode(int data) {
    struct Node* node = (struct Node*) malloc(sizeof(struct Node));
    node->data = data;
    node->left = NULL;
    node->right = NULL;
    return node;
}

int isBSTUtil(struct Node* root, long minVal, long maxVal) {
    if (root == NULL) 
        return 1;
    
    if (root->data <= minVal || root->data >= maxVal)
        return 0;  

    return isBSTUtil(root->left, minVal, root->data) &&
           isBSTUtil(root->right, root->data, maxVal);
}

int isBST(struct Node* root) {
    return isBSTUtil(root, LONG_MIN, LONG_MAX);
}

int main() {
  
    struct Node* root = newNode(2);
    root->left = newNode(1);
    root->right = newNode(3);

    if (isBST(root))
        printf("Tree is BST\n");
    else
        printf("Tree is NOT BST\n");

    return 0;
}
