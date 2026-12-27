#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

// Insert at head
void insert_head(struct node **head, int data)
{
    struct node *ptr = (struct node *)malloc(sizeof(struct node));
    ptr->data = data;
    ptr->next = *head;
    *head = ptr;
}

// Insert at tail
void insert_tail(struct node **head, int data)
{
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    temp->data = data;
    temp->next = NULL;

    if (*head == NULL)
    {
        *head = temp;
        return;
    }

    struct node *current = *head;
    while (current->next != NULL)
    {
        current = current->next;
    }
    current->next = temp;
}

// Delete by value
void delete_value(struct node **head, int value)
{
    struct node *current = *head;
    struct node *previous = NULL;

    while (current != NULL)
    {
        if (current->data == value)
        {
            if (previous == NULL)
                *head = current->next;
            else
                previous->next = current->next;

            free(current);
            printf("Value deleted successfully\n");
            return;
        }
        previous = current;
        current = current->next;
    }
    printf("Value not found\n");
}

// Delete by position
void delete_pos(struct node **head, int index)
{
    struct node *current = *head;
    struct node *previous = NULL;
    int i = 0;

    while (current != NULL && i < index)
    {
        previous = current;
        current = current->next;
        i++;
    }

    if (current != NULL)
    {
        if (previous == NULL)
            *head = current->next;
        else
            previous->next = current->next;

        free(current);
        printf("Node deleted at position %d\n", index);
    }
    else
    {
        printf("Invalid position\n");
    }
}

// Reverse list
void reverse_list(struct node **head)
{
    struct node *prev = NULL, *curr = *head, *next = NULL;

    while (curr != NULL)
    {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    *head = prev;
    printf("List reversed successfully\n");
}

// Display list
void display(struct node *head)
{
    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }

    while (head != NULL)
    {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

// Search
void search(struct node *head, int key)
{
    while (head != NULL)
    {
        if (head->data == key)
        {
            printf("Value found\n");
            return;
        }
        head = head->next;
    }
    printf("Value not found\n");
}


int main()
{
    struct node *head = NULL;
    int choice, value, pos;

    while (1)
    {
        printf("\n===== LINKED LIST MENU =====\n");
        printf("1. Insert at Head\n");
        printf("2. Insert at Tail\n");
        printf("3. Delete by Value\n");
        printf("4. Delete by Position\n");
        printf("5. Reverse List\n");
        printf("6. Search Element\n");
        printf("7. Display List\n");
        printf("8. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter value: ");
            scanf("%d", &value);
            insert_head(&head, value);
            break;

        case 2:
            printf("Enter value: ");
            scanf("%d", &value);
            insert_tail(&head, value);
            break;

        case 3:
            printf("Enter value to delete: ");
            scanf("%d", &value);
            delete_value(&head, value);
            break;

        case 4:
            printf("Enter position to delete (0-based): ");
            scanf("%d", &pos);
            delete_pos(&head, pos);
            break;

        case 5:
            reverse_list(&head);
            break;

        case 6:
            printf("Enter value to search: ");
            scanf("%d", &value);
            search(head, value);
            break;

        case 7:
            display(head);
            break;

        case 8:
            printf("Exiting program...\n");
            exit(0);

        default:
            printf("Invalid choice\n");
        }
    }
}