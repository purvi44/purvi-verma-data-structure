#include <stdio.h>
#include <stdlib.h>


struct Node {
    int data;
    struct Node *left, *right;
};


struct Node* newNode(int value) 
{
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->data = value;
    node->left = node->right = NULL;
    return node;
}


struct Node* insert(struct Node* root, int value) 

{
    if (root == NULL) return newNode(value);

    if (value < root->data)
        root->left = insert(root->left, value);
    else if (value > root->data)
        root->right = insert(root->right, value);

    return root;
}


struct Node* minValueNode(struct Node* node)
 {
    struct Node* current = node;
    while (current && current->left != NULL)
        current = current->left;
    return current;
}


struct Node* deleteNode(struct Node* root, int key)
 {
    if (root == NULL) return root;

    
    if (key < root->data)
        root->left = deleteNode(root->left, key);
    else if (key > root->data)
        root->right = deleteNode(root->right, key);
    else {
      
        if (root->left == NULL && root->right == NULL)
		 {
            free(root);
            return NULL;
        }

     
     
        else if (root->left == NULL)
		 {
            struct Node* temp = root->right;
            free(root);
            return temp;
        }
        else if (root->right == NULL)
		 {
            struct Node* temp = root->left;
            free(root);
            return temp;
        }

        
        struct Node* temp = minValueNode(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }
    return root;
}


void inorder(struct Node* root) 
{
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

int main() 
{
    struct Node* root = NULL;
    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);

    printf("Inorder traversal before deletion: ");
    inorder(root);
    printf("\n");

    // Delete a leaf node (e.g., 20)
    root = deleteNode(root, 20);

    printf("Inorder traversal after deleting leaf (20): ");
    inorder(root);
    printf("\n");

    return 0;
}

