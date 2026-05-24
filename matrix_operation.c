#include <stdio.h>

// Function for Matrix Addition
void addMatrix(int r, int c, int A[r][c], int B[r][c], int result[r][c]) {
    int i, j;

    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            result[i][j] = A[i][j] + B[i][j];
        }
    }
}

// Function for Matrix Multiplication
void multiplyMatrix(int r1, int c1, int c2,
                    int A[r1][c1], int B[c1][c2], int result[r1][c2]) {

    int i, j, k;

    for(i = 0; i < r1; i++) {
        for(j = 0; j < c2; j++) {
            result[i][j] = 0;

            for(k = 0; k < c1; k++) {
                result[i][j] += A[i][k] * B[k][j];
            }
        }
    }
}

// Function for Transpose
void transposeMatrix(int r, int c, int A[r][c], int transpose[c][r]) {
    int i, j;

    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            transpose[j][i] = A[i][j];
        }
    }
}

// Function to Print Matrix
void printMatrix(int r, int c, int matrix[r][c]) {
    int i, j;

    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }
}

int main() {

    int A[2][2] = {{1, 2}, {3, 4}};
    int B[2][2] = {{5, 6}, {7, 8}};

    int addResult[2][2];
    int multiplyResult[2][2];
    int transpose[2][2];

    // Matrix Addition
    addMatrix(2, 2, A, B, addResult);

    printf("Matrix Addition:\n");
    printMatrix(2, 2, addResult);

    // Matrix Multiplication
    multiplyMatrix(2, 2, 2, A, B, multiplyResult);

    printf("\nMatrix Multiplication:\n");
    printMatrix(2, 2, multiplyResult);

    // Matrix Transpose
    transposeMatrix(2, 2, A, transpose);

    printf("\nTranspose of Matrix A:\n");
    printMatrix(2, 2, transpose);

    return 0;
}