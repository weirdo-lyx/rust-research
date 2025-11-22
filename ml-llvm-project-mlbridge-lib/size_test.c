#include <stdio.h>
#include <stdlib.h>

// 包含多种代码模式，便于测试优化效果
void complex_function(int n) {
    int i, j, k;
    double *a = malloc(n * sizeof(double));
    double *b = malloc(n * sizeof(double));
    double *c = malloc(n * sizeof(double));
    
    // 初始化
    for (i = 0; i < n; i++) {
        a[i] = (double)i / n;
        b[i] = 1.0 - (double)i / n;
        c[i] = 0.0;
    }
    
    // 计算密集型操作
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            c[i] += a[i] * b[j];
        }
    }
    
    // 条件分支
    for (i = 0; i < n; i++) {
        if (c[i] > 0.5) {
            c[i] *= 2.0;
        } else {
            c[i] /= 2.0;
        }
    }
    
    printf("结果: %f\n", c[0]);
    free(a);
    free(b);
    free(c);
}

int main(int argc, char *argv[]) {
    int n = argc > 1 ? atoi(argv[1]) : 100;
    complex_function(n);
    return 0;
}
