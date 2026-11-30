#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#ifdef _WIN32
#include <windows.h>
#endif

#define JOGOS 5
#define DEZENAS 6

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int jogos[JOGOS][DEZENAS];
    int i, j, k, repetida;

    srand(time(NULL));

    for (i = 0; i < JOGOS; i++)
    {
        for (j = 0; j < DEZENAS; j++)
        {
            // sorteia de novo ate sair uma dezena que ainda nao esta no jogo
            do
            {
                jogos[i][j] = rand() % 60 + 1;
                repetida = 0;

                for (k = 0; k < j; k++)
                    if (jogos[i][k] == jogos[i][j])
                        repetida = 1;
            } while (repetida);
        }
    }

    for (i = 0; i < JOGOS; i++)
    {
        printf("Jogo %d:", i + 1);
        for (j = 0; j < DEZENAS; j++)
            printf(" %02d", jogos[i][j]);
        printf("\n");
    }

    return 0;
}
