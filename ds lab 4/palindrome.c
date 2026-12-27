#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};

struct node *create_list(int n)
{
    struct node *head = NULL, *tail = NULL;
    int i = 0, data;
    while (i < n)
    {
        struct node *new_node = malloc(sizeof(struct node));
        printf("Enter data for node %d: ", i + 1);
        scanf("%d", &data);
        new_node->data = data;
        new_node->next = NULL;
        if (head == NULL)
        {
            head = new_node;
            tail = new_node;
        }
        else
        {
            tail->next = new_node;
            tail = new_node;
        }
        i++;
    }
    return head;
}
void palindrome(struct node **head)
{
    struct node *start=*head;
    struct node *current=*head;
    struct node *prev=NULL;
    struct node *next=NULL;

    while (current!=NULL)
    {
        next=current->next;
        current->next=prev;
        prev=current;
        current=next;
        
    }
    struct node *rev_start=prev;
    int flag=0;
    while(start!=NULL && rev_start!=NULL)
    {
        if(start->data==rev_start->data)
        {
            start=start->next;
            rev_start=rev_start->next;
        }
        else
        {
            flag=1;
            break;
        }
    }
    if(flag==0)
        {
        printf("The link list is a palindrome");
        }
        else
        {
            printf("Not a palindrome");
        }
    }

int main()
{
    struct node *head = create_list(5);
    palindrome(&head);
    

}