#include<stdio.h>
struct node{
    int data;
    struct node *left;
    struct node *right;

};
struct node *create_node(int data)
{
    struct node *root=malloc(sizeof(struct node));
    root->data=data;
    root->left=NULL;
    root->right=NULL;
    
    return root;
}

void insert(struct node **root,int data)
{
    if(root=NULL)
    {
        create_node(root);

    }
    else if(data<&(*root)->data){
        insert(&(*root)->left,data);

    }
    else
    {
        insert(&(*root)->right,data);
    }

}

int min_elem(struct node *root)
{
    while(root->left!=NULL)
    {
        root=root->left;
    }
    return root->data;
}
int max_elem(struct node *root)
{
    while(root->right!=NULL)
    {
        root=root->right;
    }
    return root->data;
}
int main()
{ int arr[]={50,40,60,15,45,55,70};
struct node*root=NULL;

for(int i=0;i<7;i++)
{
    insert(root,arr[i]);
}
    printf("The minimum element of BSt is %d",min_elem(root));
    printf("The maximum element of BSt is %d",max_elem(root));
    
}
