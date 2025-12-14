#include<stdio.h>
// displaying the board.

int displayBoard(char board[]){
    printf("----------------\n");
    printf("| %c | %c | %c |\n",board[0],board[1],board[2]);
    printf("----------------\n");
    printf("| %c | %c | %c |\n",board[4],board[5],board[6]);
    printf("----------------\n");
    printf("| %c | %c | %c |\n",board[7],board[8],board[9]);
    printf("----------------\n");
    return 0;
}

// checking the win condition

int checkWin(char board[]){
    int winConditions[8][3]={{0,1,2},{3,4,5},{6,7,8},{0,3,6},{1,4,7},{2,5,8},{0,4,8},{2,4,6}};
    for(int i=0;i<8;i++){
        if(board[winConditions[i][0]] == board[winConditions[i][1]] && board[winConditions[i][1]] == board[winConditions[i][2]])
        { return 1;
        }
    }
    return 0;
}


int main() {
    char board[10] = {'0','1','2','3','4','5','6','7','8','9'};
    int player = 1, choice, moves = 0;
    char mark;

    while (1) {
        displayBoard(board);

        player = (player % 2) ? 1 : 2;
        mark = (player == 1) ? 'X' : 'O';

        printf("Player %d (%c), enter your choice: ", player, mark);
        scanf("%d", &choice);

        // Validate move
        if (choice < 1 || choice > 9 || board[choice] == 'X' || board[choice] == 'O') {
            printf("Invalid move! Try again.\n");
            continue;
        }

        board[choice] = mark;
        moves++;

        // Check win
        if (checkWin(board)) {
            displayBoard(board);
            printf(" Player %d wins!\n", player);
            break;
        }

        // Check draw
        if (moves == 9) {
            displayBoard(board);
            printf(" It's a draw!\n");
            break;
        }

        player++;
    }

    return 0;
}