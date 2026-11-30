#include <stdio.h>

int n, board[20][20];
int solutions = 0;

int isSafe(int row, int col) {
    for(int i = 0; i < row; i++) {
        if(board[i][col] == 1)
            return 0;
    }

    for(int i = row-1, j = col-1; i >= 0 && j >= 0; i--, j--) {
        if(board[i][j] == 1)
            return 0;
    }

    for(int i = row-1, j = col+1; i >= 0 && j < n; i--, j++) {
        if(board[i][j] == 1)
            return 0;
    }

    return 1;
}

void solve(int row) {
    if(row == n) {
        solutions++;

        printf("\nSolution %d:\n", solutions);

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {
                printf("%d ", board[i][j]);
            }
            printf("\n");
        }

        return;
    }

    for(int col = 0; col < n; col++) {
        if(isSafe(row, col)) {
            board[row][col] = 1;

            solve(row + 1);

            board[row][col] = 0;
        }
    }
}

int main() {
    printf("Enter number of queens: ");
    scanf("%d", &n);

    if(n < 1 || n > 20) {
        printf("Invalid number of queens");
        return 0;
    }

    solve(0);

    if(solutions == 0)
        printf("No solution exists\n");
    else
        printf("\nTotal solutions = %d\n", solutions);

    return 0;
}
