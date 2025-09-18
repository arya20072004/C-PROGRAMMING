#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct node 
{
    int prn;
    char name[50];
    struct node *next;
};
struct node *head = NULL;
struct node *head1 = NULL;

void create(struct node *head)
{
	struct node *temp, *curr;
    char choice;
    temp = head;
    do 
    {
        curr = (struct node *)malloc(sizeof(struct node));
        printf("Enter PRN: ");
        scanf("%d", &curr->prn);
        printf("Enter Name: ");
        scanf("%s", curr->name);
        curr->next = NULL;
		temp->next = curr;
		temp = temp->next;
	    printf("Add another node? (y/n): ");
        scanf(" %c", &choice);
    }
    while (choice == 'y' || choice == 'Y');
}

void create1(struct node *head1)
{
	struct node *temp, *curr;
    char choice1;
    temp = head1;
    do 
    {
        curr = (struct node *)malloc(sizeof(struct node));
        printf("Enter PRN: ");
        scanf("%d", &curr->prn);
        printf("Enter Name: ");
        scanf("%s", curr->name);
        curr->next = NULL;
		temp->next = curr;
		temp = temp->next;
	    printf("Add another node? (y/n): ");
        scanf(" %c", &choice1);
    }
    while (choice1 == 'y' || choice1 == 'Y');
}

void display(struct node *head)
{
	struct node *curr;
	if(head->next == NULL)
	{
        printf("List is empty");
    }
	else
	{
		curr = head->next;
		while(curr != NULL)
		{
            printf("PRN: %d\t", curr->prn);
            printf("Name: %s\t", curr->name);
            printf("curr addr = %u\t",curr);
            printf("curr -> next = %u\n",curr->next);
            curr = curr->next;		
        }
	}
}

int len(struct node *head)
{
	struct node *curr;
    int i=0;
    curr=head->next;
    while(curr!= NULL)
    {
        i++;
        curr=curr->next;
    }
    return i;
}

void insertByPos(struct node *head, int length)
{
    int i=1, pos, k;
    struct node *curr, *nnode;
    curr=head;
    nnode = (struct node *)malloc(sizeof(struct node));
    printf("Enter PRN: ");
    scanf("%d", &nnode->prn);
    printf("Enter Name: ");
    scanf("%s", nnode->name);
    printf("Enter position to insert: ");
    scanf("%d", &pos);
    k=length;
    if(pos > k+1)
    {
        printf("Data cannot be inserted\n");
    }
    else
    {
        while(curr != NULL && i<pos)
        {
            i++;
            curr = curr->next;
        }
        nnode->next = curr->next;
        curr->next = nnode;
    }
}

void deletepos(struct node *head, int length)
{
    struct node *prev, *curr, *temp;
    prev = head;
    int pos, k, ctr=1;
    curr = head->next;
    printf("Enter position to delete: ");
    scanf("%d", &pos);
    k=length;
    if(k<pos)
    {
        printf("Data cannot be deleted\n");
    }
    else
    {
        while(ctr<pos && curr!=NULL)
        {
            ctr++;
            prev=curr;
            curr = curr->next;
        }
        temp=curr;
        prev->next = curr->next;
        curr->next = NULL;
        free(temp);
    }
}

void reverse(struct node *head)
{
    struct node *curr, *prev, * future;
    prev = NULL;
    curr = head->next;
    while(curr!=NULL)
    {
        future = curr->next;
        curr->next = prev;
        prev = curr;
        curr = future;
    }
    head->next = prev;
}

void sort(struct node *head, int length)
{
    struct node *curr, *prev, * temp;
    for(int i=0; i<length-1; i++)
    {
        prev=head;
        curr = head->next;
        for(int j=0; j<length-i-1; j++)
        {
            temp = curr->next;
            if(curr->prn > temp->prn)
            {
                prev->next = temp;
                curr->next = temp->next;
                temp->next = curr;
                prev = temp;
            }
            else
            {
                prev = curr;
                curr = curr->next;
            }
        }
    }
}

void merge(struct node *head, struct node *head1)
{
    struct node *head3, *curr, *curr1, *temp;
    curr = head;
    curr1 = head1->next;
    if(curr->prn < curr1->prn)
    {
        temp = head;
        curr = curr->next;
    }
    else
    {
        temp = head1;
        curr1 = curr1->next;
    }
    head3 = temp;
    while(curr&&curr1)
    {
        if(curr->prn < curr1->prn)
        {
            temp->next = curr;
            temp = curr;
            curr = curr->next;
        }
        else
        {
            temp->next = curr1;
            temp = curr1;
            curr1 = curr1->next;
        }
    }
    if(curr==NULL)
        temp->next = curr1;
    if(curr1==NULL)
        temp->next = curr;
    printf("\nAfter Merge: ");
    display(head3);  
}

int main() 
{
    struct node *head = NULL;
    head = (struct node *)malloc(sizeof(struct node));
    head->next = NULL;
    struct node *head1 = NULL;
    head1 = (struct node *)malloc(sizeof(struct node));
    head1->next = NULL;
    int choice;
    create(head);
    while (1) 
    {
        printf("\n1. Display\n2. Insert Member\n3. Delete Member\n4. Reverse List\n5. Sort List\n6. Merge Lists\n7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) 
        {
            case 1:
                display(head);
                break;
            case 2:
                insertByPos(head, len(head));
                break;
            case 3:
                deletepos(head, len(head));
                break;
            case 4:
                reverse(head);
                break;
            case 5:
                sort(head, len(head));
                break;
            case 6:
                create1(head1);
                printf("\nSecond List: ");
                display(head1);
                merge(head, head1);
                break;
            case 7:
                exit(0);
            default:
                printf("Invalid choice.\n");
        }
    }
    return 0;
}