#include <stdio.h>
#include <string.h>

#ifdef _WIN32
#include <windows.h>
#endif

#define TAM 5

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    char nomes[TAM][30];
    int i, longo = 0, curto = 0, mesmaLetra = 0;

    for (i = 0; i < TAM; i++)
    {
        printf("Digite o nome %d: ", i + 1);
        scanf(" %29[^\n]", nomes[i]);
    }

    for (i = 0; i < TAM; i++)
    {
        if (strlen(nomes[i]) > strlen(nomes[longo]))
            longo = i;
        if (strlen(nomes[i]) < strlen(nomes[curto]))
            curto = i;
        if (nomes[i][0] == nomes[0][0])
            mesmaLetra++;
    }

    printf("\nNome mais longo: %s\n", nomes[longo]);
    printf("Nome mais curto: %s\n", nomes[curto]);
    printf("Nomes que começam com '%c' (contando o primeiro): %d\n", nomes[0][0], mesmaLetra);

    return 0;
}
