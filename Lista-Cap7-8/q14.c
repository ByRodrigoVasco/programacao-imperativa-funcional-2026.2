#include <stdio.h>
#include <string.h>
#include <ctype.h>

#ifdef _WIN32
#include <windows.h>
#endif

int ehPalindromo(char s[]);

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    char palavra[50];

    printf("Digite uma palavra: ");
    scanf("%49s", palavra);

    if (ehPalindromo(palavra))
        printf("%s é um palíndromo.\n", palavra);
    else
        printf("%s não é um palíndromo.\n", palavra);

    return 0;
}

int ehPalindromo(char s[])
{
    int inicio = 0;
    int fim = strlen(s) - 1;

    // compara das pontas para o meio, sem diferenciar maiusculas
    while (inicio < fim)
    {
        if (tolower((unsigned char)s[inicio]) != tolower((unsigned char)s[fim]))
            return 0;
        inicio++;
        fim--;
    }

    return 1;
}
