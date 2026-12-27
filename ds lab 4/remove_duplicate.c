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
void remove_duplicate(struct node *head)
{
    struct node *current = malloc(sizeof(struct node));
    current = head;
    while (current != NULL && current->next != NULL)
    {
        if (current->data == current->next->data)
        {
            struct node *temp = current->next;
            current->next = temp->next;
            free(temp);
        }
        else
        {
            current = current->next;
        }
    }
}
int main()
{
    struct node *head = malloc(sizeof(struct node));
    printf("Enter the number of elements in link list:");
    int N;
    scanf("%d", &N);
    head = create_list(N);
    printf("The linked list is:\n");
    display_list(head);
    remove_duplicate(head);
    printf("\nThe linked list after removing duplicates is:\n");
    display_list(head);
}