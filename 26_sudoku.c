#include <stdio.h>

int board[9][9];

int isSafe(int row, int col, int num) {
    for(int i = 0; i < 9; i++) {
        if(board[row][i] == num)
            return 0;
    }

    for(int i = 0; i < 9; i++) {
        if(board[i][col] == num)
            return 0;
    }

    int startRow = row - row % 3;
    int startCol = col - col % 3;

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            if(board[startRow+i][startCol+j] == num)
                return 0;
        }
    }

    return 1;
}

int solveSudoku() {
    int row = -1, col = -1;
    int empty = 0;

    for(int i = 0; i < 9; i++) {
        for(int j = 0; j < 9; j++) {
            if(board[i][j] == 0) {
                row = i;
                col = j;
                empty = 1;
                break;
            }
        }

        if(empty)
            break;
    }

    if(!empty)
        return 1;

    for(int num = 1; num <= 9; num++) {
        if(isSafe(row, col, num)) {
            board[row][col] = num;

            if(solveSudoku())
                return 1;

            board[row][col] = 0;
        }
    }

    return 0;
}

int main() {
    printf("Enter Sudoku grid (use 0 for empty cells):\n");

    for(int i = 0; i < 9; i++) {
        for(int j = 0; j < 9; j++) {
            scanf("%d", &board[i][j]);

            if(board[i][j] < 0 || board[i][j] > 9) {
                printf("Invalid input");
                return 0;
            }
        }
    }

    if(solveSudoku()) {
        printf("\nSolved Sudoku:\n");

        for(int i = 0; i < 9; i++) {
            for(int j = 0; j < 9; j++) {
                printf("%d ", board[i][j]);
            }
            printf("\n");
        }
    }
    else {
        printf("No solution exists.\n");
    }

    return 0;
}

//insert a random 9x9 grid (0-9) or all 0's (better)- program will solve and give correct sudoku 