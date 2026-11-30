#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#endif

#define TAM 5

typedef struct
{
    char nome[50];
    float peso;
    int calorias;
} Dieta;

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    Dieta refeicao[TAM];
    int i, total = 0, maisCalorico = 0;

    for (i = 0; i < TAM; i++)
    {
        printf("Alimento %d\n", i + 1);
        printf("Nome: ");
        scanf(" %49[^\n]", refeicao[i].nome);
        printf("Peso da porção (g): ");
        scanf("%f", &refeicao[i].peso);
        printf("Calorias: ");
        scanf("%d", &refeicao[i].calorias);
        printf("\n");
    }

    printf("Lista de alimentos:\n");
    for (i = 0; i < TAM; i++)
    {
        printf("%s - %.1f g - %d kcal\n", refeicao[i].nome, refeicao[i].peso, refeicao[i].calorias);
        total += refeicao[i].calorias;

        if (refeicao[i].calorias > refeicao[maisCalorico].calorias)
            maisCalorico = i;
    }

    printf("\nTotal de calorias da refeição: %d kcal\n", total);
    printf("Alimento mais calórico: %s (%d kcal)\n",
           refeicao[maisCalorico].nome, refeicao[maisCalorico].calorias);

    return 0;
}
