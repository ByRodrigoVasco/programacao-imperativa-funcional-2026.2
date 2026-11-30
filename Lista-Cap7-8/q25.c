#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#endif

enum Mes { Jan = 1, Fev, Mar, Abr, Mai, Jun, Jul, Ago, Set, Out, Nov, Dez };

void exibeNome(int mes);

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int numero, m;

    printf("Digite o número do mês: ");
    scanf("%d", &numero);
    exibeNome(numero);

    printf("\nDias de cada mês:\n");
    for (m = Jan; m <= Dez; m++)
        printf("Mês %2d: %d dias\n", m, dmes[m - 1]);

    return 0;
}

void exibeNome(int mes)
{
    switch (mes)
    {
        case Jan:
            printf("Janeiro\n");
            break;
        case Fev:
            printf("Fevereiro\n");
            break;
        case Mar:
            printf("Março\n");
            break;
        case Abr:
            printf("Abril\n");
            break;
        case Mai:
            printf("Maio\n");
            break;
        case Jun:
            printf("Junho\n");
            break;
        case Jul:
            printf("Julho\n");
            break;
        case Ago:
            printf("Agosto\n");
            break;
        case Set:
            printf("Setembro\n");
            break;
        case Out:
            printf("Outubro\n");
            break;
        case Nov:
            printf("Novembro\n");
            break;
        case Dez:
            printf("Dezembro\n");
            break;
        default:
            printf("Erro: Mês Inválido!\n");
    }
}
