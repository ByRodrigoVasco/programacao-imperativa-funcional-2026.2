#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#endif

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int dia, mes, i, passados;

    printf("Digite o dia e o mês: ");
    scanf("%d %d", &dia, &mes);

    if (mes < 1 || mes > 12 || dia < 1 || dia > dmes[mes - 1])
    {
        printf("Erro: Data Inválida!\n");
    }
    else
    {
        // dias desde 1o de janeiro, entao o proprio 01/01 vale zero
        passados = dia - 1;
        for (i = 0; i < mes - 1; i++)
            passados += dmes[i];

        printf("Dias passados desde 1º de janeiro: %d\n", passados);
        // dias que faltam ate 31 de dezembro
        printf("Dias que faltam para o fim do ano: %d\n", 364 - passados);
    }

    return 0;
}
