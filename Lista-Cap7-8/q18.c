#include <stdio.h>
#include <string.h>

#ifdef _WIN32
#include <windows.h>
#endif

void troca(char a[], char b[]);

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    char n1[50], n2[50], n3[50];

    // a comparacao do strcmp() diferencia maiusculas de minusculas
    printf("Digite o primeiro nome: ");
    scanf(" %49[^\n]", n1);
    printf("Digite o segundo nome: ");
    scanf(" %49[^\n]", n2);
    printf("Digite o terceiro nome: ");
    scanf(" %49[^\n]", n3);

    if (strcmp(n1, n2) > 0)
        troca(n1, n2);
    if (strcmp(n1, n3) > 0)
        troca(n1, n3);
    if (strcmp(n2, n3) > 0)
        troca(n2, n3);

    printf("\nOrdem alfabética:\n");
    puts(n1);
    puts(n2);
    puts(n3);

    return 0;
}

void troca(char a[], char b[])
{
    char aux[50];

    strcpy(aux, a);
    strcpy(a, b);
    strcpy(b, aux);
}
