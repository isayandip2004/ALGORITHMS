/*WAP to solve 4/8-QUEENS Problem using Backtracking approach*/


#include<stdio.h>
#include<stdbool.h>

#define N 8

// function to print the solution matrix
void printSolution(int board[N][N]) {
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < N; j++) {
            printf("%d\t", board[i][j]);
        }
        printf("\n");
    }
}


// function to check if a queen can be placed safely at board[row][colm]
bool isSafe(int board[N][N], int row, int colm) {
    int i, j;

    // check this row on the left side
    for(i = 0; i < colm; i++) {
        if(board[row][i]) {
            return false;
        }
    }

    // check upper diagonal on the left side
    for(i = row, j = colm; i >= 0 && j >= 0; i--, j--) {
        if(board[i][j])
            return false;
    }

    //check lower diagonal on the left side
    for(i = row, j = colm; j >= 0 && i < N; i++, j--) {
        if(board[i][j])
            return false;
    }

    return true;
}

// recursive function to solve N-queue problem using backtracking
bool solveQueens(int board[N][N], int colm) {
    // if all queens are placed then return true
    if(colm >= N) {
        return true;
    }

    // consider this column and try placing this queen a=in all rows one by one
    for(int i = 0; i < N; i++ ){
        // check if the queen can be placed on board[i][colm]
        if(isSafe(board, i, colm)){
            // place this queen in board[i][colm]
            board[i][colm] = 1;

            // recur to place the rest of the queens
            if(solveQueens(board, colm + 1)){
                return true;
            }

            // if placing queen in board[i][colm] doesn't lead to a solution then backtrack
            board[i][colm] = 0; // backtrack
        }
    }

    // if the queen can't be placed in any row in this columnn, then return false
    return false;
}

int main() {
    int board[N][N] = {0};

    if(solveQueens(board, 0) == false) {
        printf("Solution does not exist\n");
        return 0;
    }

    printf("Solution for %d-Queens problem: \n", N);
    printSolution(board);

    return 0;
}