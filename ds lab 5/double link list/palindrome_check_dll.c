#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
    struct node *prev;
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
        new_node->prev=NULL;

        if (head == NULL)
        {
            head = new_node;
            tail = new_node;
        }
        else
        {
            tail->next = new_node;
            new_node->prev=tail;
            tail = new_node;
        }
        i++;
    }
    return head;
}

void palindrome_check(struct node *head)
{
    struct node *current;
    int flag=0;
    while(current->next!=NULL)
    {
        current=current->next;
    }
    struct node *tail=current;
    current=head;
    while(current!=NULL && tail->prev!=head)
    {
        if(current->data!=tail->data)
        {
            flag=1;
            break;
        }
        current=current->next;
        tail=tail->prev;
    }
    if(flag==0)
    {
        printf("The link list is palindrome");
    }
    else{
        printf("not a palindrome");
    }
}
int main()
{
    printf("Enter the number of nodes in link list:");
    int sum,n;
    scanf("%d",&n);
    struct node *head=create_list(n);
    palindrome_check(head);
}