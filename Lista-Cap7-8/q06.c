#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#endif

#define TAM 3

void lerMatriz(int m[][TAM]);
void exibeMatriz(int m[][TAM]);

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int a[TAM][TAM], b[TAM][TAM], c[TAM][TAM];
    int i, j;

    printf("Matriz A\n");
    lerMatriz(a);
    printf("Matriz B\n");
    lerMatriz(b);

    for (i = 0; i < TAM; i++)
        for (j = 0; j < TAM; j++)
            c[i][j] = a[i][j] + b[i][j];

    printf("\nMatriz A:\n");
    exibeMatriz(a);
    printf("\nMatriz B:\n");
    exibeMatriz(b);
    printf("\nSoma (A + B):\n");
    exibeMatriz(c);

    return 0;
}

void lerMatriz(int m[][TAM])
{
    int i, j;

    for (i = 0; i < TAM; i++)
    {
        for (j = 0; j < TAM; j++)
        {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &m[i][j]);
        }
    }
}

void exibeMatriz(int m[][TAM])
{
    int i, j;

    for (i = 0; i < TAM; i++)
    {
        for (j = 0; j < TAM; j++)
            printf("%6d", m[i][j]);
        printf("\n");
    }
}
