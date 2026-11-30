#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#endif

typedef struct
{
    char nome[50];
    int matricula;
    float nota1;
    float nota2;
} Aluno;

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    Aluno aluno;
    float media;

    printf("Nome: ");
    scanf(" %49[^\n]", aluno.nome);
    printf("Matrícula: ");
    scanf("%d", &aluno.matricula);
    printf("Primeira nota: ");
    scanf("%f", &aluno.nota1);
    printf("Segunda nota: ");
    scanf("%f", &aluno.nota2);

    media = (aluno.nota1 + aluno.nota2) / 2;

    printf("\nAluno: %s (matrícula %d)\n", aluno.nome, aluno.matricula);
    printf("Média: %.2f\n", media);

    if (media >= 7)
        printf("Aprovado\n");
    else if (media >= 4)
        printf("Final\n");
    else
        printf("Reprovado\n");

    return 0;
}
