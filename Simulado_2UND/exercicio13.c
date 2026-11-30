#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#endif

#define LOJAS 4
#define PRODUTOS 3

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int vendas[LOJAS][PRODUTOS];
    int i, j, total, maiorTotal = 0, maisVendido = 0;

    for (i = 0; i < LOJAS; i++)
    {
        for (j = 0; j < PRODUTOS; j++)
        {
            printf("Loja %d, produto %d - quantidade vendida: ", i + 1, j + 1);
            scanf("%d", &vendas[i][j]);
        }
    }

    printf("\n");

    // soma cada linha (loja)
    for (i = 0; i < LOJAS; i++)
    {
        total = 0;
        for (j = 0; j < PRODUTOS; j++)
            total += vendas[i][j];

        printf("Total vendido pela loja %d: %d\n", i + 1, total);
    }

    // soma cada coluna (produto)
    for (j = 0; j < PRODUTOS; j++)
    {
        total = 0;
        for (i = 0; i < LOJAS; i++)
            total += vendas[i][j];

        if (total > maiorTotal)
        {
            maiorTotal = total;
            maisVendido = j;
        }
    }

    printf("Produto mais vendido: %d, com %d unidades\n", maisVendido + 1, maiorTotal);

    return 0;
}
