#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct treenode 
{
    char name[50];
    struct treenode *left;
    struct treenode *right;
};

void create_r(struct treenode *root)
{
    struct treenode *temp, *curr;
    char choice;
    temp = root;
    
    printf("Do you want to enter data to the left of %s? (l/n): ", temp->name);
    scanf(" %c", &choice);  // Space before %c to ignore any newline characters
    if(choice == 'l')
    {
        curr = (struct treenode *)malloc(sizeof(struct treenode));
        printf("Enter Name: ");
        scanf("%s", curr->name);
        curr->left = NULL;
        curr->right = NULL;
        temp->left = curr;
        create_r(curr);  // Recursively call create_r to add more nodes to the left
    }
    
    printf("Do you want to enter data to the right of %s? (r/n): ", temp->name);
    scanf(" %c", &choice);  // Space before %c to ignore any newline characters
    if(choice == 'r')
    {
        curr = (struct treenode *)malloc(sizeof(struct treenode));
        printf("Enter Name: ");
        scanf("%s", curr->name);
        curr->left = NULL;
        curr->right = NULL;
        temp->right = curr;
        create_r(curr);  // Recursively call create_r to add more nodes to the right
    }
}

void inorder_r(struct treenode *temp)
{
    if(temp != NULL)
    {
        inorder_r(temp->left);  // Traverse the left subtree
        printf("The name entered is: %s\n", temp->name);  // Print the current node's name
        inorder_r(temp->right);  // Traverse the right subtree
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

    create_r(root);  // Create the tree recursively
    inorder_r(root);  // Perform inorder traversal and print the names
    return 0;
}