#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define SIZE 100

struct queueNode
{
    struct bst *treeNode;
    struct queueNode *next;
};

struct bst
{
    char word[20];
    char meaning[40];
    struct bst *left;
    struct bst *right;
};

int top = -1;
struct bst *stack[SIZE];

int isEmptyStack()
{
    return top == -1;
}

void push(struct bst *node)
{
    if(top == SIZE - 1)
    {
        printf("Stack is Full");
        return;
    }
    stack[++top] = node;
}

struct bst *pop()
{
    if(top == -1)
    {
        printf("Stack is Empty");
        return NULL;
    }
    return stack[top--];
}

struct bst *queue[SIZE];
int front = 0, rear = -1;

int isQueueEmpty(struct queueNode *front)
{
    return front == NULL;
}

void enqueue(struct queueNode **front, struct queueNode **rear, struct bst *node)
{
    struct queueNode *newNode = (struct queueNode*)malloc(sizeof(struct queueNode));
    if(newNode == NULL)
    {
        printf("Memory allocation error\n");
        return;
    }
    newNode->treeNode = node;
    newNode->next = NULL;
    if(*rear == NULL)
    {
        *front = *rear = newNode;
    }
    else
    {
        (*rear)->next = newNode;
        *rear = newNode;
    }
}

struct bst *dequeue(struct queueNode **front, struct queueNode **rear)
{
    if(*front == NULL)
    {
        printf("Queue is Empty\n");
        return NULL;
    }
    struct queueNode *temp = *front;
    struct bst *node = temp->treeNode;
    *front = (*front)->next;
    if(*front == NULL)
    {
        *rear = NULL;
    }
    free(temp);
    return node;
}

void create(struct bst *root)
{
    struct bst *curr, *temp;
    int choice, flag;
    do
    {
        temp = root;
        flag = 0;
        curr = (struct bst *)malloc(sizeof(struct bst));
        printf("Enter the word: ");
        scanf("%s", curr->word);
        printf("Enter the meaning: ");
        scanf("%s", curr->meaning);
        curr->left = NULL;
        curr->right = NULL;

        while(flag == 0)
        {
            if(strcmp(curr->word, temp->word) < 0)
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
            else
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
        printf("\nDo you want to add another node: ");
        scanf(" %d", &choice);
    }while(choice == 1);
}

void inorder(struct bst *root)
{
    struct bst *temp;
    temp = root;
    while(1)
    {
        while(temp != NULL)
        {
            push(temp);
            temp = temp->left;
        }
        if(isEmptyStack())
        {
            break;
        }
        temp = pop();
        printf("\nWord: %s,", temp->word);
        printf("\tMeaning: %s", temp->meaning);
        temp = temp->right;
    }
}

void delete(struct bst **root, char word[])
{
    struct bst *temp, *curr, *s;
    struct bst *parent = NULL;
    curr = *root;
    while(curr != NULL && strcmp(curr->word, word) != 0)
    {
        parent = curr;
        if(strcmp(word, curr->word) < 0)
        {
            curr = curr->left;
        }
        else
        {
            curr = curr->right;
        }
    }
    if(curr == *root)
    {
        if(curr->right == NULL)
        {
            *root = curr->left;
        }
        else if(curr->left == NULL)
        {
            *root = curr->right;
        }
        else if(curr->right != NULL && curr->left != NULL)
        {
            temp = curr->left;
            *root = curr->right;
            s = curr->right;
            while(s->left != NULL)
            {
                s = s->left;
            }
            s->left = temp;
        }
    }
    else if(curr != *root)
    {
        if(curr->left == NULL && curr->right == NULL)
        {
            if(parent->left == curr)
            {
                parent->left = NULL;
            }
            else
            {
                parent->right = NULL;
            }
        }
        else if(curr->left == NULL)
        {
            if(parent->left == curr)
            {
                parent->left = curr->right;
            }
            else
            {
                parent->right = curr->right;
            }
        }
        else if(curr->right == NULL)
        {
            if(parent->left == curr)
            {
                parent->left = curr->left;
            }
            else
            {
                parent->right = curr->left;
            }
        }
        else
        {
            s = curr->left;
            temp = curr->left;
            while(s->left != NULL)
            {
                s = s->left;
            }
            s->left = temp;
            if(parent->left == curr)
            {
                parent->left = curr->right;
            }
            else
            {
                parent->right = curr->right;
            }
        }
        curr->left == NULL;
        curr->right == NULL;
    }
    free(curr);
    printf("Node with word %s deleted successfully.\n", word);
}

void BFS(struct bst *root)
{
    if(root == NULL)
    {
        printf("Tree is Empty\n");
        return;
    }
    struct queueNode *front = NULL;
    struct queueNode *rear = NULL;
    enqueue(&front, &rear, root);
    while(!isQueueEmpty(front))
    {
        struct bst *temp = dequeue(&front, &rear);
        printf("Word: %s, Meaning: %s\n", temp->word, temp->meaning);
        if(temp->left != NULL)
        {
            enqueue(&front, &rear, temp->left);
        }
        if(temp->right != NULL)
        {
            enqueue(&front, &rear, temp->right);
        }
    }
}

struct bst *copy(struct bst *root)
{
    struct bst *temp;
    temp = NULL;
    if(root != NULL)
    {
        temp = (struct bst *)malloc(sizeof(struct bst));
        temp->word == root->word;
        temp->meaning == root->meaning;
        temp->left = copy(root->left);
        temp->right = copy(root->right);
    }
    return temp;
}

void mirror(struct bst *root)
{
    if(root == NULL)
    {
        return;
    }
    struct bst *temp = root->left;
    root->left = root->right;
    root->right = temp;
    if(root->left != NULL)
    {
        mirror(root->left);
    }
    if(root->right != NULL)
    {
        mirror(root->right);
    }
}

int main()
{
    struct bst *root = NULL;
    root = (struct bst*)malloc(sizeof(struct bst));

    printf("Enter the word for the root node: ");
    scanf("%s", root->word);
    printf("Enter the meaning for the root node: ");
    scanf("%s", root->meaning);

    root->left = NULL;
    root->right = NULL;

    int choice;
    char word[20], meaning[40];

    do
    {
        printf("1. Create\n");
        printf("2. Inorder Traversal\n");
        printf("3. Insert Node\n");
        printf("4. Delete Node\n");
        printf("5. Copy Tree\n");
        printf("6. Mirror Tree\n");
        printf("7. Display Level-wise\n");
        printf("8. Exit\n");
        printf("Enter your choice: ");
        scanf(" %d", &choice);
        
        switch(choice)
        {
            case 1:
                create(root);
                break;
            case 2:
                inorder(root);
                break;
            case 3:
                create(root);
                break;
            case 4:
                printf("Enter the word to be deleted: ");
                scanf(" %s", word);
                delete(&root, word);
                break;
            case 5:
                copy(root);
                break;
            case 6:
                mirror(root);
                BFS(root);
                break;
            case 7:
                BFS(root);
                break;
            case 8:
                printf("Exiting....\n");
                break;
            default:
                printf("Invalid choice... Try again\n");
                break;
        }
    }while(choice != 8);
    return 0;
}