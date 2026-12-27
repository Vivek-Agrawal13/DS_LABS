#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
};

void delete_k_node_end(struct node **head,int index)
{
    struct node *current=*head;
    struct node *slow=*head;
    struct node *prev=NULL;
    int k=0;
    while(current!=NULL && k<index)
    {
        if(current==NULL)
        {
            return;
        }
        current=current->next;
        k++;
    }
    if(current==NULL)
    {
        struct node *temp=*head;
        *head=(*head)->next;
        free(temp);
        return;
    }
    
    while(current!=NULL)
    {
        prev=slow;
        slow=slow->next;
        current=current->next;
    }
    prev->next=slow->next;
    free(slow);
   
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

    current=malloc(sizeof(struct node));
    current->data=20;
    current->next=NULL;
    head->next->next->next=current;
    printf("Enter position from last to delete:");
    int last_pos;
    scanf("%d",&last_pos);

    delete_k_node_end(&head,last_pos);
    printf("The final link list is:\n");
    current =head;
    while(current != NULL)
    {
        printf("%d ", current->data);
        current = current->next;
    }

}