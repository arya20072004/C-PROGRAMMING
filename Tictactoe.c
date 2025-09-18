#include<stdio.h> 
#include<stdbool.h>
 // Function to display the game board 
void displayBoard(char board[3][3])
{ 
     printf("\n"); 
     for (int i = 0; i < 3; ++i)
    {
        for (int j = 0; j < 3; ++j)
        { 
           printf(" %c ", board[i][j]); 
           if (j < 2)
           { 
                printf("|"); 
            } 
        } 
         printf("\n");
         if (i < 2)
        { 
              printf("———————————\n");
        }
    } 
       printf("\n"); 
}
 // Function to check if there is a winner 
char checkWinner(char board[3][3])
{ 
     // Check rows 
     for (int i = 0; i < 3; ++i)
     { 
           if (board[i][0] == board[i][1] && board[i][1] == board[i][2] && board[i][0] != ' ')
           { 
                return board[i][0]; 
            } 
      }
 // Check columns
 for (int i = 0; i < 3; ++i)
 {
    if (board[0][i] == board[1][i] && board[1][i] == board[2][i] && board[0][i] != ' ') 
    {
        return board[0][i];
    }
 }
 // Check diagonals
 if (board[0][0] == board[1][1] && board[1][1] == board[2][2] && board[0][0] != ' ') 
 {
    return board[0][0];
 }
 if (board[0][2] == board[1][1] && board[1][1] == board[2][0] && board[0][2] != ' ')
 {
    return board[0][2];
 }
 // Check for a draw
 bool isDraw = true;
 for (int i = 0; i < 3; ++i) 
 {
    for (int j = 0; j < 3; ++j) 
    {
        if (board[i][j] == ' ') 
        {
            isDraw = false;
            break;
        }
    }
 }
 if (isDraw) 
 {
    return 'D'; // Draw
 }
 return ' '; // Continue the game
 }
 int main() 
 { 
char board[3][3]; 
char currentPlayer; 
char winner; 
char playAgain;
 do {
    // Initialize the board
    for (int i = 0; i < 3; ++i) 
    {
        for (int j = 0; j < 3; ++j) 
        {
            board[i][j] = ' ';
        }
    }
    currentPlayer = 'X';
    winner = ' ';
    printf("Welcome To:-\n\n");
    printf("****** Tic-Tac-Toe Game *****\n\n");
    printf("Player 1 (X)  -  Player 2 (O)\n\n");
    // Start the game loop
    while (winner == ' ') 
    {
        displayBoard(board);
        int row, col;
        printf("Player %c, enter your move (row [1-3] column [1-3]): ", currentPlayer);
        scanf("%d %d", &row, &col);
        if (row < 1 || row > 3 || col < 1 || col > 3 || board[row - 1][col - 1] != ' ') 
        {
            printf("Invalid move. Please try again.\n");
            continue;
        }
        board[row - 1][col - 1] = currentPlayer;
        winner = checkWinner(board);
        // Switch players
        if (currentPlayer == 'X') 
        {
            currentPlayer = 'O';
        } else 
        {
            currentPlayer = 'X';
        }
    }
    displayBoard(board);
    if (winner == 'X' || winner == 'O') 
    {
        printf("Player %c wins!\n", winner);
    } else 
    {
        printf("It's a draw!\n");
    }
    printf("Do you want to play again? (Y/N): ");
    scanf(" %c", &playAgain);
 } while (playAgain == 'Y' || playAgain == 'y');
 printf("Thank You for playing!\n\n");
 printf("Created by:\n\n");
 printf("\tName\t\t   Roll No.\n\n");
 printf("Abhir Bengali\t\t 29\n");
 printf("Aditi Kardekar\t\t 10\n");
 printf("Arya Borhade\t\t 32\n");
 printf("Anjana Rajagopal\t 13\n"); 
printf("Radhika Wankhede\t 20\n");
 return 0;
} 