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

    char nome[50], sobrenome[50];
    char completo[102];

    printf("Digite o primeiro nome: ");
    scanf(" %49[^\n]", nome);

    printf("Digite o sobrenome: ");
    scanf(" %49[^\n]", sobrenome);

    strcpy(completo, sobrenome);
    strcat(completo, ", ");
    strcat(completo, nome);

    puts(completo);
    // a contagem inclui a virgula e o espaco
    printf("Quantidade de caracteres: %d\n", (int)strlen(completo));

    return 0;
}
