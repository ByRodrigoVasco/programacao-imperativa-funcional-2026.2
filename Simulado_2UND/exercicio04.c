#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#endif

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    int idade;
    float renda, valor;

    printf("Digite a idade: ");
    scanf("%d", &idade);

    printf("Digite a renda mensal: R$ ");
    scanf("%f", &renda);

    printf("Digite o valor solicitado: R$ ");
    scanf("%f", &valor);

    if (idade >= 18 && idade <= 70 && renda >= 2000.0)
    {
        if (valor <= 10 * renda)
            printf("Empréstimo aprovado!\n");
        else
            printf("Valor acima do limite permitido.\n");
    }
    else
    {
        printf("Empréstimo negado.\n");
    }

    return 0;
}
