#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
};
void insert_tail(struct node **head ,struct node **tail, int data)
{
    struct node *temp;
    temp = (struct node *)malloc(sizeof(struct node));
    temp->data = data;
    temp->next = NULL;
    if(*head==NULL)
    {
        *head = temp;
        *tail = temp;
    }
    else
    {
        (*tail)->next = temp;
        *tail = temp;
    }
    
}
int main()
{
    struct node *head = NULL;
    
    struct node *tail = NULL;
    insert_tail(&head, &tail, 10);
    insert_tail(&head, &tail, 20);
    insert_tail(&head, &tail, 30);
    struct node *current = head;
    while(current!=NULL)
    {
        printf("%d\t",current->data);
        current=current->next;
    }
}