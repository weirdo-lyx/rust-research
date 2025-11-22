// 简单的测试代码，用于展示循环分布优化效果
#include <stdio.h>

#define N 500

void matrix_multiply() {
    int A[N][N], B[N][N], C[N][N];
    
    // 初始化矩阵
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            A[i][j] = i + j;
            B[i][j] = i - j;
            C[i][j] = 0;
        }
    }
    
    // 矩阵乘法 - 这个循环可以从循环分布优化中受益
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            for (int k = 0; k < N; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }
    
    printf("矩阵乘法完成\n");
}

int main() {
    matrix_multiply();
    return 0;
}
