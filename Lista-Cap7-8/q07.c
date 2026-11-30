#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#ifdef _WIN32
#include <windows.h>
#endif

#define TAM 4

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int m[TAM][TAM];
    int i, j, principal = 0, secundaria = 0, acima = 0;

    srand(time(NULL));

    for (i = 0; i < TAM; i++)
    {
        for (j = 0; j < TAM; j++)
        {
            m[i][j] = rand() % 20 + 1;
            printf("%4d", m[i][j]);

            if (i == j)
                principal += m[i][j];
            if (i + j == TAM - 1)
                secundaria += m[i][j];
            if (j > i)
                acima += m[i][j];
        }
        printf("\n");
    }

    printf("\nSoma da diagonal principal: %d\n", principal);
    printf("Soma da diagonal secundária: %d\n", secundaria);
    printf("Soma acima da diagonal principal: %d\n", acima);

    return 0;
}
