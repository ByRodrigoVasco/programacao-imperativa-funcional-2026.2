#include <stdio.h>
#include <string.h>
#include <ctype.h>

#ifdef _WIN32
#include <windows.h>
#endif

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    char frase[200];
    int i, tamanho, vogais = 0, consoantes = 0, espacos = 0;
    char letra;

    // gets() nao limita o tamanho da leitura, foi usada porque o enunciado pede
    // digite a frase sem acentos para a contagem ficar correta
    printf("Digite uma frase (sem acentos): ");
    gets(frase);

    tamanho = strlen(frase);

    for (i = 0; i < tamanho; i++)
    {
        letra = tolower((unsigned char)frase[i]);

        if (letra == 'a' || letra == 'e' || letra == 'i' || letra == 'o' || letra == 'u')
            vogais++;
        else if (letra >= 'a' && letra <= 'z')
            consoantes++;
        else if (letra == ' ')
            espacos++;
    }

    printf("Vogais: %d\n", vogais);
    printf("Consoantes: %d\n", consoantes);
    printf("Espaços: %d\n", espacos);

    return 0;
}
