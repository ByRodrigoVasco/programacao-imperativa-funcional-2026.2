#include <stdio.h>
#include <string.h>

#ifdef _WIN32
#include <windows.h>
#endif

#define SENHA "c@esar2026"
#define MAX_TENTATIVAS 3

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    char senha[50];
    int tentativas = 0, liberado = 0;

    while (tentativas < MAX_TENTATIVAS && !liberado)
    {
        printf("Digite a senha: ");
        if (scanf("%49s", senha) != 1)
            break;

        if (strlen(senha) < 6)
        {
            printf("A senha tem pelo menos 6 caracteres. Tentativa não contada.\n");
            continue;
        }

        tentativas++;

        if (strcmp(senha, SENHA) == 0)
            liberado = 1;
        else
            printf("Senha incorreta!\n");
    }

    if (liberado)
        printf("Acesso liberado\n");
    else
        printf("Acesso bloqueado\n");

    return 0;
}
