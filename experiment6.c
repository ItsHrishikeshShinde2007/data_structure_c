#include <stdio.h>
#include <stdlib.h>

struct Node {
    int value;
    struct Node *left, *right;
};

struct Node* createNode(int key) {

    struct Node* newNode;

    newNode = (struct Node*)malloc(sizeof(struct Node));

    if(newNode == NULL) {
        printf("Memory allocation failed");
        exit(1);
    }

    newNode->value = key;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

struct Node* insert(struct Node* root, int key) {

    if(root == NULL)
        return createNode(key);

    if(key < root->value)
        root->left = insert(root->left, key);
    else
        root->right = insert(root->right, key);

    return root;
}

void inorder(struct Node* root) {

    if(root != NULL) {
        inorder(root->left);
        printf("%d ", root->value);
        inorder(root->right);
    }
}

void preorder(struct Node* root) {

    if(root != NULL) {
        printf("%d ", root->value);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct Node* root) {

    if(root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->value);
    }
}

struct Node* minValueNode(struct Node* node) {

    struct Node* current = node;

    while(current->left != NULL)
        current = current->left;

    return current;
}

struct Node* deleteNode(struct Node* root, int key) {

    struct Node* temp;

    if(root == NULL)
        return root;

    if(key < root->value)
        root->left = deleteNode(root->left, key);

    else if(key > root->value)
        root->right = deleteNode(root->right, key);

    else {

        if(root->left == NULL) {
            temp = root->right;
            free(root);
            return temp;
        }

        else if(root->right == NULL) {
            temp = root->left;
            free(root);
            return temp;
        }

        temp = minValueNode(root->right);

        root->value = temp->value;

        root->right = deleteNode(root->right, temp->value);
    }

    return root;
}

void menu() {

    struct Node* root = NULL;
    int choice, value;

    while(1) {

        printf("\nBinary Search Tree Menu\n");
        printf("1. Insert a node into BST\n");
        printf("2. Inorder Traversal\n");
        printf("3. Preorder Traversal\n");
        printf("4. Postorder Traversal\n");
        printf("5. Delete a node from BST\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                printf("Enter the value to insert: ");
                scanf("%d", &value);
                root = insert(root, value);
                printf("Inserted %d into the BST\n", value);
                break;

            case 2:
                printf("Inorder Traversal: ");
                inorder(root);
                break;

            case 3:
                printf("Preorder Traversal: ");
                preorder(root);
                break;

            case 4:
                printf("Postorder Traversal: ");
                postorder(root);
                break;

            case 5:
                printf("Enter the value to delete: ");
                scanf("%d", &value);
                root = deleteNode(root, value);
                printf("Deleted %d from BST\n", value);
                break;

            case 6:
                printf("Exiting program...");
                return;

            default:
                printf("Invalid choice\n");
        }
    }
}

int main() {

    menu();

    return 0;
}
