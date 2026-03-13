#include<stdio.h>
char board[]={'1','2','3','4','5','6','7','8','9'};

int main() {
    char player1[50] = {}, player2[50] = {};
    int input, turn = 0, status = -1;
    
    printf("Enter player1's name: ");
    scanf("%s", player1);
    printf("Enter player2's name: ");
    scanf("%s", player2);

    while(status == -1) {
        char mark = (turn % 2 == 0) ? 'X' : 'O';
        printf("%s, enter a number to place your mark: ", (turn % 2 == 0) ? player1 : player2);
        scanf("%d", &input);

        // Validate the input
        if (input < 1 || input > 9 || board[input] == 'X' || board[input] == 'O') {
            printf("Invalid move! The spot is either taken or out of range. Try again.\n");
            continue;
        }

        // Place the mark on the board
        board[input] = mark;
        printBoard();

        // Check for a winner
        status = checkWin();
        if (status != -1) {
            break;  // Exit the loop if there's a winner
        }

        // Check for a draw
        if (checkDraw()) {
            printf("It's a draw!\n");
            break;  // Exit the loop if there's a draw
        }

        // Switch turn
        turn++;
    }

    if (status == 1) {
        printf("Player %s wins!\n", (turn % 2 == 0) ? player2 : player1);
    } else if (status == 0) {
        printf("It's a draw!\n");
    }

    return 0;
}

void printBoard() {
    printf("\n\n");
    printf("Tic-Tac-Toe Game\n");
    printf("      |         |      \n");
    printf("  %c   |  %c      |  %c   \n", board[1], board[2], board[3]);
    printf("______|_________|______\n");
    printf("      |         |      \n");
    printf("  %c   |  %c      |  %c   \n", board[4], board[5], board[6]);
    printf("______|_________|______\n");
    printf("      |         |      \n");
    printf("  %c   |  %c      |  %c   \n", board[7], board[8], board[9]);
    printf("      |         |      \n");
}

int checkWin() {
    // Check for all win conditions (rows, columns, diagonals)
    if (board[1] == board[2] && board[2] == board[3]) return 1;
    if (board[4] == board[5] && board[5] == board[6]) return 1;
    if (board[7] == board[8] && board[8] == board[9]) return 1;
    if (board[1] == board[4] && board[4] == board[7]) return 1;
    if (board[2] == board[5] && board[5] == board[8]) return 1;
    if (board[3] == board[6] && board[6] == board[9]) return 1;
    if (board[1] == board[5] && board[5] == board[9]) return 1;
    if (board[3] == board[5] && board[5] == board[7]) return 1;

    // No winner yet
    return -1;
}

int checkDraw() {
    // Check if all spots are filled
    for (int i = 1; i <= 9; i++) {
        if (board[i] != 'X' && board[i] != 'O') {
            return 0;  // Not a draw yet
        }
    }
    return 1;  // It's a draw
}