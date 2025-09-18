#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define SIZE 100

struct treenode 
{
    char name[50];
    struct treenode *left;
    struct treenode *right;
};

struct treenode *stack[SIZE];
int top = -1;

int isEmpty() 
{
    return top == -1;
}

void push(struct treenode *node) 
{
    if (top == SIZE - 1) 
    {
        printf("Stack overflow\n");
        return;
    }
    stack[++top] = node;
}

struct treenode* pop() 
{
    if (top == -1) 
    {
        printf("Stack underflow\n");
        return NULL;
    }
    return stack[top--];
}

void create_r(struct treenode *root)
{
    struct treenode *temp, *curr;
    char choice;
    temp = root;
    
    printf("Do you want to enter data to temp->left= %s\n", temp->name);
    scanf(" %c", &choice);
    if(choice == 'l')
    {
        curr = (struct treenode *)malloc(sizeof(struct treenode));
        printf("Enter Name: ");
        scanf("%s", curr->name);
        curr->left = NULL;
        curr->right = NULL;
        temp->left = curr;
        create_r(curr);
    }
    printf("Do you want to enter data to temp->right= %s\n", temp->name);
    scanf(" %c", &choice);
    if(choice == 'r')
    {
        curr = (struct treenode *)malloc(sizeof(struct treenode));
        printf("Enter Name: ");
        scanf("%s", curr->name);
        curr->left = NULL;
        curr->right = NULL;
        temp->right = curr;
        create_r(curr);
    }
}

void create_nr(struct treenode *root)
{
    struct treenode *temp, *curr;
    char choice;
    int flag;
    do
    {
        temp = root;
        flag = 0;
        curr = (struct treenode *)malloc(sizeof(struct treenode));
        printf("Enter Name: ");
        scanf("%s", curr->name);
        while(flag == 0)
        {
            printf("Where do you want to enter data=%s\n", temp->name);
            scanf(" %c", &choice);
            if(choice == 'l')
            {
                if(temp->left == NULL)
                {
                    temp->left = curr;
                    flag = 1;
                }
                else
                {
                    temp = temp->left;
                }
            }
            else if(choice == 'r')
            {
                if(temp->right == NULL)
                {
                    temp->right = curr;
                    flag = 1;
                }
                else
                {
                    temp = temp->right;
                }
            }
        }
        printf("Do you want to add another node? (y/n): ");
        scanf(" %c", &choice);
    }
    while(choice == 'y' || choice == 'Y');
}

void inorder_r(struct treenode *temp)
{
    if(temp != NULL)
    {
        inorder_r(temp->left);
        printf("The names entered are: %s\n", temp->name);
        inorder_r(temp->right);
    }
}

void preorder_r(struct treenode *temp)
{
    if(temp != NULL)
    {
        printf("The names entered are: %s\n", temp->name);
        preorder_r(temp->left);
        preorder_r(temp->right);
    }
}

void postorder_r(struct treenode *temp)
{
    if(temp != NULL)
    {
        postorder_r(temp->left);
        postorder_r(temp->right);
        printf("The names entered are: %s\n", temp->name);
    }
}

void inorder(struct treenode *root) 
{
    struct treenode *temp;
    temp = root;
    while (1) 
    {
        while (temp != NULL) 
        {
            push(temp);
            temp = temp->left;
        }
        if (isEmpty()) 
        {
            break;
        }
        temp = pop();
        printf("Inorder: %s\n", temp->name);
        temp = temp->right;
    }
}

void preorder(struct treenode *root)
{
    struct treenode *temp;
    temp = root;
    while (1)
    {
        while (temp != NULL)
        {
            printf("Preorder: %s\n", temp->name);
            push(temp);
            temp = temp->left;
        }
        if (isEmpty())
        {
            break;
        }
        temp = pop();
        temp = temp->right;
    }
}

void postorder(struct treenode *root)
{
    struct treenode *temp;
    temp = root;
    while (1)
    {
        while (temp != NULL)
        {
            push(temp);
            temp = temp->left;
        }
        if(stack[top]->right == NULL)
        {
            temp = pop();
            printf("Postorder: %s\n", temp->name);
        }
        while (!isEmpty() && stack[top]->right == temp)
        {
            temp = pop();
            printf("Postorder: %s\n", temp->name);
        }
        if(isEmpty())
        {
            break;
        }
        temp = stack[top]->right;
    }
}

int main()
{
    struct treenode *root = NULL;
    root = (struct treenode *)malloc(sizeof(struct treenode));

    printf("Enter name for the root node: ");
    scanf("%s", root->name);
    root->left = NULL;
    root->right = NULL;

    int choice;

    do {
        printf("\nMenu:\n");
        printf("1. Create Recursive\n");
        printf("2. Create Non-Recursive\n");
        printf("3. Inorder Recursive\n");
        printf("4. Preorder Recursive\n");
        printf("5. Postorder Recursive\n");
        printf("6. Inorder Non-Recursive\n");
        printf("7. Preorder Non-Recursive\n");
        printf("8. Postorder Non-Recursive\n");
        printf("9. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                create_r(root);
                break;
            case 2:
                create_nr(root);
                break;
            case 3:
                inorder_r(root);
                break;
            case 4:
                preorder_r(root);
                break;
            case 5:
                postorder_r(root);
                break;
            case 6:
                inorder(root);
                break;
            case 7:
                preorder(root);
                break;
            case 8:
                postorder(root);
                break;
            case 9:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
                break;
        }
    } while (choice != 9);
    return 0;
}