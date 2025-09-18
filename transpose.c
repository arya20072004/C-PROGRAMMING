#include <stdio.h>
void acceptMatrix(int row, int col, int m1[row][col]) 
{
    printf("Enter the elements of the matrix: \n");
    for (int i = 0; i < row; i++) 
    {
        for (int j = 0; j < col; j++) 
        {
            scanf("%d", &m1[i][j]);
        }
    }
}
void displayMatrix(int row, int col, int m1[row][col]) 
{
    printf("The matrix is: \n");
    for (int i = 0; i < row; i++) 
    {
        for (int j = 0; j < col; j++) 
        {
            printf("%d\t", m1[i][j]);
        }
        printf("\n");
    }
}
int countNonZero(int row, int col, int m1[row][col]) 
{
    int count = 0;
    for (int i = 0; i < row; i++) 
    {
        for (int j = 0; j < col; j++) 
        {
            if (m1[i][j] != 0) 
            {
                count++;
            }
        }
    }
    return count;
}
void compactMatrix(int row, int col, int m1[row][col], int compact[][3]) 
{
    int count = 1;
    for (int i = 0; i < row; i++) 
    {
        for (int j = 0; j < col; j++) 
        {
            if (m1[i][j] != 0) 
            {
                compact[count][0] = i;
                compact[count][1] = j;
                compact[count][2] = m1[i][j];
                count++;
            }
        }
    }
    compact[0][0] = row;
    compact[0][1] = col;
    compact[0][2] = count - 1;
}
void displayCompact(int compact[][3], int count) 
{
    printf("The compact form of the matrix is: \n");
    printf("Row\tCol\tValue\n");
    for (int i = 0; i <= count; i++) 
    {
        printf("%d\t%d\t%d\n", compact[i][0], compact[i][1], compact[i][2]);
    }
}
void simpleTranspose(int compact[][3], int count, int result[][3]) 
{
    result[0][0] = compact[0][1];
    result[0][1] = compact[0][0];
    result[0][2] = compact[0][2];
    int k = 1;
    for (int i = 0; i < compact[0][1]; i++) 
    {
        for (int j = 1; j <= count; j++) 
        {
            if (compact[j][1] == i) 
            {
                result[k][0] = compact[j][1];
                result[k][1] = compact[j][0];
                result[k][2] = compact[j][2];
                k++;
            }
        }
    }
}
void fastTranspose(int compact[][3], int count, int result[][3]) 
{
    int row_terms[compact[0][1]], start_pos[compact[0][1]];
    result[0][0] = compact[0][1];
    result[0][1] = compact[0][0];
    result[0][2] = compact[0][2];
    for (int i = 0; i < compact[0][1]; i++) 
    {
        row_terms[i] = 0;
    }
    for (int i = 1; i <= count; i++) 
    {
        row_terms[compact[i][1]]++;
    }
    start_pos[0] = 1;
    for (int i = 1; i < compact[0][1]; i++) 
    {
        start_pos[i] = start_pos[i - 1] + row_terms[i - 1];
    }
    for (int i = 1; i <= count; i++) 
    {
        int j = start_pos[compact[i][1]]++;
        result[j][0] = compact[i][1];
        result[j][1] = compact[i][0];
        result[j][2] = compact[i][2];
    }
}

int main() 
{
    int row, col, choice;
    printf("Enter the number of rows and columns: ");
    scanf("%d %d", &row, &col);
    int m1[row][col];
    int compact[(row * col) + 1][3];
    int result[(row * col) + 1][3];
    acceptMatrix(row, col, m1);
    int count = countNonZero(row, col, m1);
    compactMatrix(row, col, m1, compact);
    do {
        printf("\nMenu:\n");
        printf("1. Re-enter elements in the matrix\n");
        printf("2. Display the original matrix\n");
        printf("3. Display the compact matrix\n");
        printf("4. Perform simple transpose and display compact matrix\n");
        printf("5. Perform fast transpose and display compact matrix\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch(choice) 
        {
            case 1:
                acceptMatrix(row, col, m1);
                count = countNonZero(row, col, m1);
                compactMatrix(row, col, m1, compact);
                break;
            case 2:
                displayMatrix(row, col, m1);
                break;
            case 3:
                displayCompact(compact, count);
                break;
            case 4:
                simpleTranspose(compact, count, result);
                displayCompact(result, result[0][2]);
                break;
            case 5:
                fastTranspose(compact, count, result);
                displayCompact(result, result[0][2]);
                break;
            case 6:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
                break;
        }
    } while (choice != 6);
    return 0;
}