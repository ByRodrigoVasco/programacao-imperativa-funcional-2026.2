#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#endif

#define TAM 4

typedef struct
{
    char nome[50];
    int codigo;
    float salario;
} Funcionario;

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    Funcionario funcionarios[TAM];
    float soma = 0, media;
    int i, maior = 0;

    for (i = 0; i < TAM; i++)
    {
        printf("Funcionário %d\n", i + 1);
        printf("Nome: ");
        scanf(" %49[^\n]", funcionarios[i].nome);
        printf("Código: ");
        scanf("%d", &funcionarios[i].codigo);
        printf("Salário: R$ ");
        scanf("%f", &funcionarios[i].salario);
        printf("\n");

        soma += funcionarios[i].salario;

        if (funcionarios[i].salario > funcionarios[maior].salario)
            maior = i;
    }

    media = soma / TAM;

    printf("Maior salário: %s (código %d) - R$ %.2f\n",
           funcionarios[maior].nome, funcionarios[maior].codigo, funcionarios[maior].salario);
    printf("Média salarial: R$ %.2f\n", media);

    printf("\nSalários abaixo da média, com reajuste de 10%%:\n");
    for (i = 0; i < TAM; i++)
        if (funcionarios[i].salario < media)
            printf("%s: R$ %.2f\n", funcionarios[i].nome, funcionarios[i].salario * 1.10);

    return 0;
}
