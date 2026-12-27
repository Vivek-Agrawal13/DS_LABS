#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
};

void insert_front(struct node **head,int data)
{
    struct node *ptr=(struct node *)malloc(sizeof(struct node));
    ptr->data=data;
    ptr->next=*head;
    *head=ptr;
}
void undo(struct node **head)
{
    struct node *current=(struct node *)malloc(sizeof(struct node));
    current=*head;
    *head=current->next;
    free(current);

}
int main()
{
    struct node *head=(struct node *)malloc(sizeof(struct node));
    head->data=10;
    head->next=NULL;
    struct node *current=(struct node *)malloc(sizeof(struct node));
    current->data=15;
    current->next=NULL;
    head->next=current;

    insert_front(&head,5);
    insert_front(&head,2);
    insert_front(&head,7);
    undo(&head);
    current=head;
    while(current!=NULL)
    {
        printf("%d\t",current->data);
        current=current->next;
    }

}