#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#ifdef _WIN32
#include <windows.h>
#endif

#define LANCAMENTOS 30
#define FACES 6

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int dados[LANCAMENTOS];
    int frequencia[FACES] = {0};
    int i;

    srand(time(NULL));

    for (i = 0; i < LANCAMENTOS; i++)
    {
        dados[i] = rand() % 6 + 1;
        // a face 1 fica na posicao 0 do vetor
        frequencia[dados[i] - 1]++;
    }

    printf("Lançamentos: ");
    for (i = 0; i < LANCAMENTOS; i++)
        printf("%d ", dados[i]);
    printf("\n\n");

    for (i = 0; i < FACES; i++)
        printf("Face %d: %d vezes\n", i + 1, frequencia[i]);

    return 0;
}
