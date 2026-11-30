#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#endif

int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    char texto[100];
    int pos;

    printf("Digite um texto (sem acentos): ");
    scanf(" %99[^\n]", texto);

    printf("Tamanho: %d\n", meuStrlen(texto));

    inverte(texto);
    printf("Invertido: %s\n", texto);

    // volta ao normal antes de remover
    inverte(texto);

    printf("Posição a remover de \"%s\" (começando em 0): ", texto);
    scanf("%d", &pos);

    if (pos < 0 || pos >= meuStrlen(texto))
    {
        printf("Erro: Posição Inválida!\n");
    }
    else
    {
        removeChar(texto, pos);
        printf("Resultado: %s\n", texto);
    }

    return 0;
}

int meuStrlen(char s[])
{
    int n = 0;

    while (s[n] != '\0')
        n++;

    return n;
}

void inverte(char s[])
{
    int i = 0;
    int j = meuStrlen(s) - 1;
    char aux;

    while (i < j)
    {
        aux = s[i];
        s[i] = s[j];
        s[j] = aux;
        i++;
        j--;
    }
}

void removeChar(char s[], int pos)
{
    int i;
    int n = meuStrlen(s);

    if (pos < 0 || pos >= n)
        return;

    // o ultimo deslocamento tambem copia o '\0'
    for (i = pos; i < n; i++)
        s[i] = s[i + 1];
}
