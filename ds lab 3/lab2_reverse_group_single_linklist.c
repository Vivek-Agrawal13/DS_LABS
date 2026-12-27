#include<stdio.h>
#include<stdlib.h>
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

struct node *reverse_group_sll(struct node *head,int group)
{
    struct node *temp =head;
    int count=0;
    while(count<group)
    {
        if(temp==NULL)
        {
            return head;
        }
        temp=temp->next;
        count++;
    }
    struct node *prevNode= reverse_group_sll(temp,group);
    temp=head;
    count=0;
    while(count<group)
    {
        struct node *next=temp->next;
        temp->next=prevNode;
        prevNode=temp;
        temp=next;
        count++;
    }
    return prevNode;

}
void display_list(struct node *head)
{
    struct node *temp = head;
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main()
{
    printf("Enter the length of link list:");
    int n;
    scanf("%d",&n);
    struct node *head=create_list(n);
    printf("Enter the group size:\n");
    int group;
    scanf("%d",&group);
    head=reverse_group_sll(head,group);
    display_list(head);

}