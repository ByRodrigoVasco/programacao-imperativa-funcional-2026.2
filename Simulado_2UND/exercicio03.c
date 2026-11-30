#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

#ifdef _WIN32
#include <windows.h>
#endif

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int valorIngresso = 40;
    int valorComDesconto = valorIngresso / 2;
    int diaDaSemana;
    int idade;
    char repetir;

    do
    {
        system("cls");

        bool desconto = false;

        printf("Bem-vindo ao cinema, temos descontos às quartas, para menores de 12 e maiores de 60 anos!\n");

        do
        {
            printf("Digite o dia da semana (1-7): ");
            scanf("%d", &diaDaSemana);

            switch (diaDaSemana)
            {
                case 1:
                    printf("Hoje é domingo.\n");
                    break;
                case 2:
                    printf("Hoje é segunda-feira.\n");
                    break;
                case 3:
                    printf("Hoje é terça-feira.\n");
                    break;
                case 4:
                    printf("Hoje é quarta-feira.\n");
                    break;
                case 5:
                    printf("Hoje é quinta-feira.\n");
                    break;
                case 6:
                    printf("Hoje é sexta-feira.\n");
                    break;
                case 7:
                    printf("Hoje é sábado.\n");
                    break;
                default:
                    printf("Dia da semana inválido.\n");
            }
        } while (diaDaSemana < 1 || diaDaSemana > 7);

        printf("Digite a sua idade: ");
        scanf("%d", &idade);

        // o desconto nao acumula, por isso uma unica condicao
        if (diaDaSemana == 4 || idade < 12 || idade > 60)
            desconto = true;

        if (desconto)
        {
            printf("Você tem direito a um desconto!\n");
            printf("O valor do ingresso com desconto é: R$ %d\n", valorComDesconto);
        }
        else
        {
            printf("Você não tem direito a um desconto.\n");
            printf("O valor do ingresso é: R$ %d\n", valorIngresso);
        }

        printf("Obrigado por visitar o cinema!\n");

        printf("Deseja repetir o programa? (s/n): ");
        scanf(" %c", &repetir);

        while (repetir != 's' && repetir != 'S' && repetir != 'n' && repetir != 'N')
        {
            printf("Opção inválida. Digite 's' para sim ou 'n' para não: ");
            scanf(" %c", &repetir);
        }
    } while (repetir == 's' || repetir == 'S');

    printf("Programa encerrado.\n");

    return 0;
}
