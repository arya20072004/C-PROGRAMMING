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

void create() 
{
    head = (struct node *)malloc(sizeof(struct node));
    printf("Enter President PRN: ");
    scanf("%d", &head->prn);
    printf("Enter President Name: ");
    scanf("%s", head->name);
    head->next = NULL;
}

void display() 
{
    struct node *curr = head;
    if (curr == NULL) 
    {
        printf("List is empty.\n");
        return;
    }
    printf("Club Members:\n");
    while (curr != NULL) 
    {
        printf("PRN: %d, Name: %s\n", curr->prn, curr->name);
        curr = curr->next;
    }
}

int len() 
{
    int i = 0;
    struct node *curr = head;
    while (curr != NULL) 
    {
        i++;
        curr = curr->next;
    }
    return i;
}

void insertByPos() 
{
    int i = 1, pos, k;
    struct node *curr = head, *nnode;
    nnode = (struct node *)malloc(sizeof(struct node));
    printf("Enter new member PRN: ");
    scanf("%d", &nnode->prn);
    printf("Enter new member Name: ");
    scanf("%s", nnode->name);
    printf("Enter position to insert: ");
    scanf("%d", &pos);

    k = len();
    if (pos > k + 1) 
    {
        printf("Invalid position.\n");
        return;
    }

    if (pos == 1) 
    {
        nnode->next = head;
        head = nnode;
        return;
    }

    while (curr != NULL && i < pos - 1) 
    {
        i++;
        curr = curr->next;
    }
    nnode->next = curr->next;
    curr->next = nnode;
}

void deleteByPos() 
{
    struct node *curr = head, *prev;
    int pos, ctr = 1;
    printf("Enter position to delete: ");
    scanf("%d", &pos);

    if (pos == 1) 
    {
        head = curr->next;
        free(curr);
        return;
    }

    while (ctr < pos && curr != NULL) 
    {
        ctr++;
        prev = curr;
        curr = curr->next;
    }

    if (curr == NULL) 
    {
        printf("Invalid position.\n");
        return;
    }

    prev->next = curr->next;
    free(curr);
}

void reverse() 
{
    struct node *prev = NULL, *curr = head, *future;
    while (curr != NULL) 
    {
        future = curr->next;
        curr->next = prev;
        prev = curr;
        curr = future;
    }
    head = prev;
}

void merge(struct node *head1, struct node *head2) 
{
    struct node *curr1 = head1, *curr2 = head2, *temp;
    struct node *headMerged = NULL;
    if (curr1->prn < curr2->prn) 
    {
        headMerged = curr1;
        curr1 = curr1->next;
    } else 
    {
        headMerged = curr2;
        curr2 = curr2->next;
    }
    temp = headMerged;

    while (curr1 != NULL && curr2 != NULL) 
    {
        if (curr1->prn < curr2->prn) 
        {
            temp->next = curr1;
            curr1 = curr1->next;
        } else 
        {
            temp->next = curr2;
            curr2 = curr2->next;
        }
        temp = temp->next;
    }
    if (curr1 != NULL) temp->next = curr1;
    if (curr2 != NULL) temp->next = curr2;

    head = headMerged;
}

void sort() 
{
    int i, j, k = len();
    struct node *curr, *prev, *temp;
    for (i = 0; i < k - 1; i++) 
    {
        prev = head;
        curr = head->next;
        for (j = 0; j < k - i - 1; j++) 
        {
            temp = curr->next;
            if (curr->prn > temp->prn) 
            {
                prev->next = temp;
                curr->next = temp->next;
                temp->next = curr;
                prev = temp;
            } else 
            {
                prev = curr;
                curr = curr->next;
            }
        }
    }
}

int main() 
{
    int choice;
    create();
    while (1) 
    {
        printf("\n1. Display\n2. Insert Member\n3. Delete Member\n4. Reverse List\n5. Sort List\n6. Merge Lists\n7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) 
        {
            case 1:
                display();
                break;
            case 2:
                insertByPos();
                break;
            case 3:
                deleteByPos();
                break;
            case 4:
                reverse();
                break;
            case 5:
                sort();
                break;
            case 6:
                // To merge two lists, create two lists and pass them to the merge function
                // Example usage:
                // merge(head1, head2);
                break;
            case 7:
                exit(0);
            default:
                printf("Invalid choice.\n");
        }
    }
    return 0;
}