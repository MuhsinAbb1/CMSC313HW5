#include <stdio.h>

void matmult(int result[3][3], int first[3][3], int second[3][3]) {
    int i, j, k;
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            result[i][j] = 0;
            for(k = 0; k < 3; k++) {
                result[i][j] += first[i][k] * second[k][j];
            }
        }
    }
}

void matadd(int result[3][3], int first[3][3], int second[3][3]) {
    int i, j;
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            result[i][j] = first[i][j] + second[i][j];
        }
    }
}

int main() {
    int A[3][3] = {{1, 2, 3},
                   {4, 5, 6},
                   {7, 8, 9}};

    int B[3][3] = {{1, 2, 0},
                   {3, 4, 5},
                   {0, 6, 7}};

    int AB[3][3];
    int ABplusA[3][3];

    matmult(AB, A, B);
    matadd(ABplusA, AB, A);

    printf("A =\n");
    printf("[%d %d %d]\n", A[0][0], A[0][1], A[0][2]);
    printf("[%d %d %d]\n", A[1][0], A[1][1], A[1][2]);
    printf("[%d %d %d]\n\n", A[2][0], A[2][1], A[2][2]);

    printf("B =\n");
    printf("[%d %d %d]\n", B[0][0], B[0][1], B[0][2]);
    printf("[%d %d %d]\n", B[1][0], B[1][1], B[1][2]);
    printf("[%d %d %d]\n\n", B[2][0], B[2][1], B[2][2]);

    printf("A*B+A =\n");
    printf("[%d %d %d]\n", ABplusA[0][0], ABplusA[0][1], ABplusA[0][2]);
    printf("[%d %d %d]\n", ABplusA[1][0], ABplusA[1][1], ABplusA[1][2]);
    printf("[%d %d %d]\n", ABplusA[2][0], ABplusA[2][1], ABplusA[2][2]);

    return 0;
}
