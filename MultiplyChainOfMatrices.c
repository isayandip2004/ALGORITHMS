/*WAP to MULTIPLY A CHAIN OF MATRICES OPTIMALLY using iterative version of Dynamic
Programming approach. Check your program for the sequence of 4 matrices &lt;M1,M2,M3,M4&gt;
whose sequence of dimensions is <10,20,50,1,100>*/


#include<stdio.h>
#include<limits.h>

#define N 5

// matrix dimension
int p[N] = {10, 20, 50, 1, 100};

// function to allocate memory
int** allocateMemory(int rows, int colms) {
    int** arr = (int**)malloc(rows * sizeof(int*));
    for(int i = 0; i < rows; i++)
        arr[i] = (int*)malloc(colms * sizeof(int*));
    return arr;
}


// function to free memory
void freeMemory(int** arr, int rows){
    for(int i = 0; i < rows; i++) 
        free(arr[i]);
    free(arr);
}

// function to find the minimum number of multiplications needed to multiply the chain
int matrixChainOrder() {
    int n = N - 1; // number of matrices

    // creating the matrices to store the results
    int** m = allocateMemory(n, n);
    int** s = allocateMemory(n, n);

    // initializing the m array with 0s
    for(int i = 0; i < n; i++)
        for(int j = 0; i < n; j++)
            m[i][j] = 0;

    // Matrix Multiplication
    for(int L = 2; L <= n; L++) {
        for(int i = 0; i < n - L + 1; i++) {
            int j = i + L - 1;
            m[i][j] = INT_MAX;
            for(int k = i; k < j; k++) {
                int q = m[i][j] + m[k + 1][j] + p[i]*p[k + 1]*p[j + 1];
                if(q < m[i][j]) {
                    m[i][j] = q;
                    s[i][j] = k;
                }
            }
        }
    }

    // printing the optimal parenthesization
    printf("Optimal Parenthesization: ");
    printOptimalParethesization(s, 0, n - 1);
    printf("\n");

    // freeing the memory
    freeMemory(m, n);
    freeMemory(s, n);

    // return the result
    return m[0][n - 1];
}

// function to print the optimal parethesizaton
void printOptimalParenthesization(int** s, int i, int j) {
    if(i == j)
        printf("M%d", i + 1);
    else {
        printf("(");
        printOptimalParenthesization(s, i, s[i][j]);
        printOptimalParenthesization(s, s[i][j] + 1, j);
        printf(")");
    }
}


int main() {
    printf("Minimum number of multiplications done is %d\n", matrixChainOrder());
    return 0;
}