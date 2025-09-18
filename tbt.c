#include<stdio.h>
#include <stdlib.h>

struct tbt 
{
    int data;
    int rbit, lbit;
    struct tbt *left, *right;
};

void create(struct tbt *head)
{
    struct tbt *root, *curr, *temp;
    int choice, data, flag, ch;
    root = (struct tbt*)malloc(sizeof(struct tbt));
    if (root == NULL) 
    {
        printf("Memory allocation failed!\n");
        return;
    }
    printf("Enter root data: ");
    scanf("%d", &data);
    head->lbit = 1;
    root->left = head;
    root->right = head;
    root->lbit = 0;
    root->rbit = 0;
    head->left = root;
    do
    {
        flag = 0;
        temp = root;
        curr = (struct tbt*)malloc(sizeof(struct tbt));
        if(curr == NULL) 
        {
            printf("Memory allocation failed!\n");
            return;
        }
        curr->lbit = 0;
        curr->rbit = 0;
        printf("Enter data: ");
        scanf("%d", &curr->data);
        while (flag == 0)
        {
            printf("Enter choice (l for left, r for right): ");
            char ch1;
            scanf(" %c", &ch1);
            if(ch1 == 'l')
            {
                if(temp->lbit == 0)
                {
                    curr->right = temp;
                    curr->left = temp->left;
                    temp->left = curr;
                    temp->lbit = 1;
                    flag = 1;
                }
                else
                {
                    temp = temp->left;
                }
            }
            else if(ch1 == 'r')
            {
                if(temp->rbit == 0)
                {
                    curr->left = temp;
                    curr->right = temp->right;
                    temp->right = curr;
                    temp->rbit = 1;
                    flag = 1;
                }
                else
                {
                    temp = temp->right;
                }
            }
        }
        printf("Do you want to add another node? (1 for yes, 0 for no): ");
        scanf("%d", &ch);
    }while(ch == 1);
}

struct tbt* inordersucc(struct tbt *temp) 
{
    struct tbt *x = temp->right;
    if (temp->rbit == 1) 
    {
        return temp->right;
    }
    while (x->lbit == 1) 
    {
        x = x->left;
    }
    return x;
}

void inorder(struct tbt *head)
{
    struct tbt *temp = head;
    while(1)
    {
        temp = inordersucc(temp);
        if(temp == head)
        {
            break;
        }
        else
        {
            printf("%d ", temp->data);
        }
    }
}

int main()
{
    struct tbt *head;
    head = (struct tbt *)malloc(sizeof(struct tbt));
    if (head == NULL) 
    {
        printf("Memory allocation failed!\n");
        return 1;
    }
    head->lbit = 0;
    head->rbit = 1;
    head->left = head;
    head->right = head;
    create(head);
    printf("\nInorder traversal of the threaded binary tree:\n");
    inorder(head);
    return 0;
}