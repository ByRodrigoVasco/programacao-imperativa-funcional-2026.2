#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#endif

#define BLOCOS 3
#define ANDARES 2
#define APARTAMENTOS 4

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int ocup[BLOCOS][ANDARES][APARTAMENTOS];
    int i, j, k, totalBloco, totalGeral = 0;

    for (i = 0; i < BLOCOS; i++)
    {
        for (j = 0; j < ANDARES; j++)
        {
            for (k = 0; k < APARTAMENTOS; k++)
            {
                printf("Bloco %d, andar %d, apartamento %d - moradores: ", i + 1, j + 1, k + 1);
                scanf("%d", &ocup[i][j][k]);
            }
        }
    }

    printf("\n");
    for (i = 0; i < BLOCOS; i++)
    {
        totalBloco = 0;
        for (j = 0; j < ANDARES; j++)
            for (k = 0; k < APARTAMENTOS; k++)
                totalBloco += ocup[i][j][k];

        printf("Total de moradores do bloco %d: %d\n", i + 1, totalBloco);
        totalGeral += totalBloco;
    }

    printf("Total geral do condomínio: %d\n", totalGeral);

    return 0;
}
