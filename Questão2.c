#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>

double mse(double *A, double *B, int N) {
    double s = 0;
    for (double *pA = A, *pB = B; pA < A + N; pA++, pB++)
        s += (*pA - *pB) * (*pA - *pB);
    return s / N;
}

double mae(double *A, double *B, int N) {
    double s = 0;
    for (double *pA = A, *pB = B; pA < A + N; pA++, pB++)
        s += fabs(*pA - *pB);
    return s / N;
}

double calcularErro(double *A, double *B, int N, double (*f)(double*, double*, int)) {
    return f(A, B, N);
}

int main() {
    int N;
    scanf("%d", &N);

    double *A = malloc(N * sizeof(double));
    double *B = malloc(N * sizeof(double));

    srand(time(NULL));

    for (double *p = A; p < A + N; p++) *p = rand() % 100;
    for (double *p = B; p < B + N; p++) *p = rand() % 100;

    printf("%f\n", calcularErro(A, B, N, mse));
    printf("%f\n", calcularErro(A, B, N, mae));

    free(A);
    free(B);
}