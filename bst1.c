#include <stdio.h>
#include <stdlib.h>

struct treenode {
    int data;                
    struct treenode *left;    
    struct treenode *right;   
};


struct treenode* createNode(int data) {
    struct treenode* newNode = (struct treenode *)malloc(sizeof(struct treenode));
    if (newNode == NULL) {
        printf("Memory allocation error\n");
        return NULL;
    }
    newNode->data = data;
    newNode->left = newNode->right = NULL;
    return newNode;
}


void createBST(struct treenode **root) {
    struct treenode *temp, *curr;
    int flag, data, choice;

    
    if (*root == NULL) {
        printf("Enter data for root node: ");
        scanf("%d", &data);
        *root = createNode(data);
    }

    do {
        temp = *root;    
        flag = 0;

       
        printf("Enter data for the new node: ");
        scanf("%d", &data);
        curr = createNode(data);

     
        while (flag == 0) {
            if (curr->data < temp->data) {  
                if (temp->left == NULL) {
                    temp->left = curr;       
                    flag = 1;                
                } else {
                    temp = temp->left;        
                }
            } else {                        
                if (temp->right == NULL) {
                    temp->right = curr;     
                    flag = 1;                
                } else {
                    temp = temp->right;      
                }
            }
        }

       
        printf("Do you want to add more nodes? (1 for yes / 0 for no): ");
        scanf("%d", &choice);
    } while (choice == 1);
}


void inorderTraversal(struct treenode *temp) {
    if (temp != NULL) {
        inorderTraversal(temp->left);  
        printf("%d ", temp->data);     
        inorderTraversal(temp->right); 
    }
}

int main() {
    struct treenode *root = NULL;   
    createBST(&root);  
    printf("\nInorder ");
    inorderTraversal(root);  
    printf("\n");
  
    return 0;
}