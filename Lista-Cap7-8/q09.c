#include <stdio.h>

#ifdef _WIN32
#include <windows.h>
#endif

#define ALUNOS 5
#define PROVAS 4

void lerNotas(float m[][4], int alunos);
float mediaAluno(float m[][4], int aluno);
float mediaProva(float m[][4], int alunos, int prova);

int main()
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif

    float notas[ALUNOS][PROVAS];
    int i;

    lerNotas(notas, ALUNOS);

    printf("\n");
    for (i = 0; i < ALUNOS; i++)
        printf("Média do aluno %d: %.2f\n", i + 1, mediaAluno(notas, i));

    printf("\n");
    for (i = 0; i < PROVAS; i++)
        printf("Média da prova %d: %.2f\n", i + 1, mediaProva(notas, ALUNOS, i));

    return 0;
}

void lerNotas(float m[][4], int alunos)
{
    int i, j;

    for (i = 0; i < alunos; i++)
    {
        for (j = 0; j < PROVAS; j++)
        {
            printf("Aluno %d, prova %d: ", i + 1, j + 1);
            scanf("%f", &m[i][j]);
        }
    }
}

float mediaAluno(float m[][4], int aluno)
{
    int j;
    float soma = 0;

    for (j = 0; j < PROVAS; j++)
        soma += m[aluno][j];

    return soma / PROVAS;
}

float mediaProva(float m[][4], int alunos, int prova)
{
    int i;
    float soma = 0;

    for (i = 0; i < alunos; i++)
        soma += m[i][prova];

    return soma / alunos;
}
