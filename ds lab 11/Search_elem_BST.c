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
int Search(struct node *root,int elem)
{
    if(elem==root->data)
    {
        return 1;
    }
    if(elem<root->data)
    {
        Search(root->left,elem);
    }
    else{
        Search(root->right,elem);
    }
}
int main()
{
    int arr[7]={20,30,17,15,40,27,35};
    struct node *root=NULL;
    for(int i=0;i<7;i++)
    {
        insert(&root,arr[i]);
    }
    int n;
    printf("enter element to search:");
    scanf("%d",&n);

    if(Search(root,n)==1)
    {
        printf("Element %d Found",n);
    }
    else
    {
        printf("Not Found");
    }

}