#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#endif

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    char mensagem[100];
    int i, k;

    // gets() nao limita o tamanho da leitura, foi usada porque o enunciado pede
    printf("Digite a mensagem em letras maiúsculas: ");
    gets(mensagem);

    printf("Digite o deslocamento k: ");
    scanf("%d", &k);

    // deixa k entre 0 e 25, mesmo se for negativo
    k = (k % 26 + 26) % 26;

    for (i = 0; mensagem[i] != '\0'; i++)
        if (mensagem[i] >= 'A' && mensagem[i] <= 'Z')
            mensagem[i] = (mensagem[i] - 'A' + k) % 26 + 'A';

    puts(mensagem);

    return 0;
}
