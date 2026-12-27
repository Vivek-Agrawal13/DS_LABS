#include<stdio.h>
#include<stdlib.h>
struct node {
    struct node *left;
    struct node *right;
    int data;

};

// Creating new node
struct node* createNode(int data) {
    struct node* newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

void insert(struct node** root, int data) {
    if (*root == NULL) {
        *root = createNode(data);
        return;
    }
    if (data < (*root)->data) {
        insert(&(*root)->left, data);
    } else {
        insert(&(*root)->right, data);
    }
}

void preorder(struct node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

int main()
{
    int n;
    printf("Enter number of nodes in BST:");
    scanf("%d",&n);

    struct node *root=NULL;
    int arr[n];
    printf("Enter the elements to insert:\n");

    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
        insert(&root,arr[i]);
    }

    printf("Preorder Traversal of BST:\n");
    preorder(root);


}

