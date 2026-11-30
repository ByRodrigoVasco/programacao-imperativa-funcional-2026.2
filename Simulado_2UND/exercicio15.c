#include <stdio.h>
#include <string.h>

#ifdef _WIN32
#include <windows.h>
#endif

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    char convidados[5][30];
    char nome[30];
    int i, posicao = 0;

    for (i = 0; i < 5; i++)
    {
        printf("Digite o nome do convidado %d: ", i + 1);
        scanf(" %29[^\n]", convidados[i]);
    }

    printf("\nDigite o nome a procurar: ");
    scanf(" %29[^\n]", nome);

    for (i = 0; i < 5; i++)
    {
        if (strcmp(nome, convidados[i]) == 0)
        {
            posicao = i + 1;
            break;
        }
    }

    if (posicao > 0)
        printf("%s está na lista, na posição %d.\n", nome, posicao);
    else
        printf("%s não está na lista.\n", nome);

    return 0;
}
