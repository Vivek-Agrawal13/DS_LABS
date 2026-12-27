#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};
void insert_pos(struct node **head,int data,int index)
{
    struct node *previous=NULL;
    struct node *current=*head;
    struct node *temp=(struct node *)malloc(sizeof(struct node));

    temp->data=data;
    temp->next=NULL;
    int i=0;
    while(current!=NULL && i<index)
    {
        previous=current;
        current=current->next;
        i++;
    }
    if(previous==NULL)
    {
        temp->next=*head;
        *head=temp;
    }
    else
    {
        previous->next=temp;
        temp->next=current;
    }
}
void delete_pos(struct node **head,int index)
{
    struct node *current = *head;
    struct node *previous = NULL;
    int i=0;
    while(current!=NULL && i<index)
    {
        previous=current;
        current=current->next;
        i++;
    }
    if(current!=NULL)
    {
        if(previous==NULL)
        {
            *head=current->next;
        }
        else
        {
            previous->next=current->next;
        }
        free(current);
    }

}
int main()
{
    struct node *head = (struct node *)malloc(sizeof(struct node));
    
    head->data = 45;
    head->next = NULL;
    
    struct node *current = malloc(sizeof(struct node));
    current->data = 90;
    current->next = NULL;
    head->next=current;

    current=malloc(sizeof(struct node));
    current->data=10;
    current->next=NULL;
    head->next->next=current;

    printf("enter the position to insert: ");
    int ins_pos;
    scanf("%d",&ins_pos);
    printf("enter the value to insert: ");
    int ins_value;
    scanf("%d",&ins_value);
    insert_pos(&head,ins_value,ins_pos);
    printf("enter the position to delete: ");
    int del_pos;
    scanf("%d",&del_pos);
    delete_pos(&head,del_pos);
    
    struct node *temp=head;
    printf("The final linked list is: ");
    while(temp!=NULL)
    {
        printf("%d ",temp->data);
        temp=temp->next;
    }

}