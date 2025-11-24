#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int N;
    scanf("%d", &N);

    int *X = malloc(N * sizeof(int));
    int *Y = malloc(N * sizeof(int));
    int *M = calloc(N * N, sizeof(int));

    srand(time(NULL));

    for (int *p = X; p < X + N; p++)
        *p = rand() % N;

    for (int *p = Y; p < Y + N; p++)
        *p = rand() % N;

    for (int i = 0; i < N; i++)
        *(M + X[i] * N + Y[i]) += 1;

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++)
            printf("%d ", *(M + i * N + j));
        printf("\n");
    }

    free(X);
    free(Y);
    free(M);
    return 0;
}