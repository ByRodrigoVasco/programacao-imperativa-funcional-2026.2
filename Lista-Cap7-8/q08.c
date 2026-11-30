#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#endif

#define LINHAS 3
#define COLUNAS 4

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int m[LINHAS][COLUNAS];
    int t[COLUNAS][LINHAS];
    int i, j;

    for (i = 0; i < LINHAS; i++)
    {
        for (j = 0; j < COLUNAS; j++)
        {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &m[i][j]);
            t[j][i] = m[i][j];
        }
    }

    printf("\nMatriz original (3x4):\n");
    for (i = 0; i < LINHAS; i++)
    {
        for (j = 0; j < COLUNAS; j++)
            printf("%6d", m[i][j]);
        printf("\n");
    }

    printf("\nMatriz transposta (4x3):\n");
    for (i = 0; i < COLUNAS; i++)
    {
        for (j = 0; j < LINHAS; j++)
            printf("%6d", t[i][j]);
        printf("\n");
    }

    return 0;
}
