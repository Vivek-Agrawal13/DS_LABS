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
struct node *intersection_linklist(struct node *a, struct node *b)
{
    struct node *head1 = a;
    struct node *head2 = b;

    if (head1 == NULL || head2 == NULL)
    {
        return NULL;
    }

    while (head1 != head2)
    {
        if (head1 == NULL)
        {
            head1 = b;
        }
        else
        {
            head1 = head1->next;
        }

        if (head2 == NULL)
        {
            head2 = a;
        }
        else
        {
            head2 = head2->next;
        }
    }
    return head1;
}
int main()
{
    printf("Enter the data for link list 1:\n");
    struct node *list1 = create_list(4);
    printf("Enter the data for link list 2:\n");
    struct node *list2 = create_list(5);
    struct node *temp = list1;
    for (int i = 0; i < 2; i++)
    {
        temp = temp->next;
    }
    struct node *t = list2;
    while (t->next != NULL)
    {
        t = t->next;
    }
    t->next = temp;
    struct node *intersect = intersection_linklist(list1, list2);
    if (intersect != NULL)
    {
        printf("Intersection at node with data %d\n", intersect->data);
    }
    else
    {
        printf("No intersection\n");
    }
}